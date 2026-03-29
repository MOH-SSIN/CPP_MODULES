#!/bin/bash

# ============================================================
#   SCRIPT DE TEST COMPLET — Ex01 CPP09 : RPN
#   École 42
# ============================================================

# Couleurs
RED='\033[0;31m'
GREEN='\033[0;32m'
YELLOW='\033[1;33m'
BLUE='\033[0;34m'
CYAN='\033[0;36m'
MAGENTA='\033[0;35m'
BOLD='\033[1m'
RESET='\033[0m'

# Compteurs
PASS=0
FAIL=0
TOTAL=0

# Binaire
BIN="./RPN"

# ============================================================
# FONCTION DE TEST
# ============================================================
check() {
    local desc="$1"
    local input="$2"
    local expected="$3"
    TOTAL=$((TOTAL + 1))

    # Lancer le programme
    if [ "$input" = "NO_ARG" ]; then
        result=$($BIN 2>&1)
    elif [ "$input" = "TWO_ARGS" ]; then
        result=$($BIN "3 4 +" "extra" 2>&1)
    else
        result=$($BIN "$input" 2>&1)
    fi

    if [ "$result" = "$expected" ]; then
        echo -e "  ${GREEN}✅ PASS${RESET} | $desc"
        echo -e "         ${CYAN}input${RESET}    : \"$input\""
        echo -e "         ${CYAN}output${RESET}   : $result"
        PASS=$((PASS + 1))
    else
        echo -e "  ${RED}❌ FAIL${RESET} | $desc"
        echo -e "         ${CYAN}input${RESET}    : \"$input\""
        echo -e "         ${YELLOW}expected${RESET} : $expected"
        echo -e "         ${RED}got${RESET}      : $result"
        FAIL=$((FAIL + 1))
    fi
    echo ""
}

# ============================================================
# VERIFIER QUE LE BINAIRE EXISTE
# ============================================================
if [ ! -f "$BIN" ]; then
    echo -e "${RED}${BOLD}❌ Binaire '$BIN' introuvable !${RESET}"
    echo -e "${YELLOW}   Lance 'make' avant de tester.${RESET}"
    exit 1
fi

echo ""
echo -e "${BOLD}${BLUE}============================================================${RESET}"
echo -e "${BOLD}${BLUE}        TESTS COMPLETS — Ex01 RPN — CPP09 (42)${RESET}"
echo -e "${BOLD}${BLUE}============================================================${RESET}"
echo ""

# ============================================================
# CATEGORIE 1 : CAS DU SUBJECT OFFICIEL
# ============================================================
echo -e "${BOLD}${MAGENTA}📘 [1] CAS OFFICIELS DU SUBJECT${RESET}"
echo -e "${MAGENTA}------------------------------------------------------------${RESET}"

check "Subject — 8 9 * 9 - 9 - 9 - 4 - 1 +"   "8 9 * 9 - 9 - 9 - 4 - 1 +"   "42"
check "Subject — 7 7 * 7 -"                     "7 7 * 7 -"                     "42"
check "Subject — 1 2 * 2 / 2 * 2 4 - +"        "1 2 * 2 / 2 * 2 4 - +"        "0"
check "Subject — (1 + 1) invalide"              "(1 + 1)"                       "Error: invalid token"

# ============================================================
# CATEGORIE 2 : OPERATIONS DE BASE
# ============================================================
echo -e "${BOLD}${MAGENTA}➕ [2] OPÉRATIONS DE BASE${RESET}"
echo -e "${MAGENTA}------------------------------------------------------------${RESET}"

check "Addition simple"              "3 4 +"     "7"
check "Soustraction simple"          "8 2 -"     "6"
check "Multiplication simple"        "3 4 *"     "12"
check "Division simple"              "9 3 /"     "3"
check "Addition avec zéro"           "5 0 +"     "5"
check "Soustraction avec zéro"       "5 0 -"     "5"
check "Multiplication par zéro"      "5 0 *"     "0"
check "Division donne zéro"          "0 5 /"     "0"
check "Résultat zéro (5-5)"          "5 5 -"     "0"
check "Résultat négatif"             "2 8 -"     "-6"
check "Division tronquée (7/2=3)"    "7 2 /"     "3"
check "Division tronquée (9/2=4)"    "9 2 /"     "4"

# ============================================================
# CATEGORIE 3 : EXPRESSIONS COMPLEXES
# ============================================================
echo -e "${BOLD}${MAGENTA}🔢 [3] EXPRESSIONS COMPLEXES (chaînes longues)${RESET}"
echo -e "${MAGENTA}------------------------------------------------------------${RESET}"

check "1+2 puis *3 puis -4 puis +5"  "1 2 + 3 * 4 - 5 +"    "10"
check "négatif puis *3"              "2 8 - 3 *"             "-18"
check "double addition"              "1 2 + 3 4 + +"         "10"
check "double multiplication"        "2 3 * 4 5 * +"         "26"
check "imbriqué profond"             "2 3 + 4 * 5 - 6 +"     "21"
check "résultat = 1"                 "9 8 - 1 +"             "2"
check "résultat = 100"               "9 9 + 9 9 + * 1 +"     "325"
check "expression avec tous ops"     "4 2 + 3 * 6 2 / -"     "15"

# ============================================================
# CATEGORIE 4 : ERREURS D'OPÉRANDES
# ============================================================
echo -e "${BOLD}${MAGENTA}❌ [4] ERREURS D'OPÉRANDES${RESET}"
echo -e "${MAGENTA}------------------------------------------------------------${RESET}"

check "Pas assez — un seul nb + op"  "4 +"       "Error: not enough operands"
check "Pas assez — op seul +"        "+"          "Error: not enough operands"
check "Pas assez — op seul -"        "-"          "Error: not enough operands"
check "Pas assez — op seul *"        "*"          "Error: not enough operands"
check "Pas assez — op seul /"        "/"          "Error: not enough operands"
check "Trop de nombres (3 sans op)"  "3 4 5 +"    "Error: invalid expression"
check "Trop de nombres (4 sans op)"  "1 2 3 4 +"  "Error: invalid expression"
check "Un seul nombre"     "5"           "5"
check "Deux nombres sans opérateur"  "3 4"         "Error: invalid expression"

# ============================================================
# CATEGORIE 5 : ERREURS DE TOKENS INVALIDES
# ============================================================
echo -e "${BOLD}${MAGENTA}🚫 [5] TOKENS INVALIDES${RESET}"
echo -e "${MAGENTA}------------------------------------------------------------${RESET}"

check "Nombre >= 10"                 "10 2 +"     "Error: invalid token"
check "Nombre >= 10 (99)"            "99 1 +"     "Error: invalid token"
check "Lettre minuscule"             "3 4 a"      "Error: invalid token"
check "Lettre majuscule"             "3 4 A"      "Error: invalid token"
check "Caractère ^"                  "3 4 ^"      "Error: invalid token"
check "Caractère %"                  "3 4 %"      "Error: invalid token"
check "Caractère !"                  "3 4 !"      "Error: invalid token"
check "Parenthèse ouvrante"          "(1 + 1)"    "Error: invalid token"
check "Parenthèse fermante"          "1 1 +)"     "Error: invalid token"
check "Point décimal"                "3.5 2 +"    "Error: invalid token"
check "Virgule"                      "3,5 2 +"    "Error: invalid token"

# ============================================================
# CATEGORIE 6 : DIVISION PAR ZERO
# ============================================================
echo -e "${BOLD}${MAGENTA}➗ [6] DIVISION PAR ZÉRO${RESET}"
echo -e "${MAGENTA}------------------------------------------------------------${RESET}"

check "Division par zéro directe"    "4 0 /"      "Error: division by zero"
check "Division par zéro (9/0)"      "9 0 /"      "Error: division by zero"
check "Division par zéro (1/0)"      "1 0 /"      "Error: division by zero"
check "Division résultat = 0 d'abord puis /0" "5 5 - 0 /" "Error: division by zero"

# ============================================================
# CATEGORIE 7 : EXPRESSION VIDE / ARGS MANQUANTS
# ============================================================
echo -e "${BOLD}${MAGENTA}⚠️  [7] EXPRESSION VIDE ET ARGUMENTS${RESET}"
echo -e "${MAGENTA}------------------------------------------------------------${RESET}"

check "Expression vide"              ""            "Error: empty expression"
check "Pas d'argument"               "NO_ARG"      "Error : You must use: <RPN expression>"
check "Trop d'arguments"             "TWO_ARGS"    "Error : You must use: <RPN expression>"

# ============================================================
# CATEGORIE 8 : OVERFLOW
# ============================================================
echo -e "${BOLD}${MAGENTA}💥 [8] OVERFLOW${RESET}"
echo -e "${MAGENTA}------------------------------------------------------------${RESET}"

check "Overflow positif"   "9 9 * 9 9 * * 9 9 * 9 9 * * * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 *"  "Error: overflow"
check "Overflow négatif"   "9 9 * 9 9 * * 9 9 * 9 9 * * * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 * 2 *"  "Error: overflow"

# ============================================================
# CATEGORIE 9 : EDGE CASES
# ============================================================
echo -e "${BOLD}${MAGENTA}🔬 [9] EDGE CASES${RESET}"
echo -e "${MAGENTA}------------------------------------------------------------${RESET}"

check "0 + 0"                        "0 0 +"      "0"
check "0 - 0"                        "0 0 -"      "0"
check "0 * 0"                        "0 0 *"      "0"
check "1 * 1"                        "1 1 *"      "1"
check "9 / 9"                        "9 9 /"      "1"
check "Résultat négatif * négatif"   "2 5 - 3 5 - *" "6"
check "Résultat = 9 (max chiffre)"   "9 0 +"      "9"

# ============================================================
# RÉSULTAT FINAL
# ============================================================
echo ""
echo -e "${BOLD}${BLUE}============================================================${RESET}"
echo -e "${BOLD}${BLUE}                    RÉSULTAT FINAL${RESET}"
echo -e "${BOLD}${BLUE}============================================================${RESET}"
echo ""
echo -e "  Total   : ${BOLD}$TOTAL tests${RESET}"
echo -e "  ${GREEN}${BOLD}Passed  : $PASS ✅${RESET}"
echo -e "  ${RED}${BOLD}Failed  : $FAIL ❌${RESET}"
echo ""

if [ $FAIL -eq 0 ]; then
    echo -e "${GREEN}${BOLD}  🎉 PARFAIT ! Tous les tests passent ! Tu es prêt pour la soutenance !${RESET}"
else
    echo -e "${YELLOW}${BOLD}  ⚠️  $FAIL test(s) échoué(s). Vérifie les erreurs ci-dessus.${RESET}"
fi

echo ""
echo -e "${BLUE}============================================================${RESET}"
echo ""