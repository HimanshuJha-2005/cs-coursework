%{
#include <stdio.h>

int sc = 0, wc = 0, lc = 0, cc = 0;
%}

%%

\n          { lc++; cc++; }

[ \t]       { sc++; cc++; }

[^ \t\n]+   { wc++; cc += yyleng; }

%%

int main(int argc, char *argv[])
{
    if(argc == 2)
        yyin = fopen(argv[1], "r");
    else
        yyin = stdin;

    yylex();

    printf("Lines = %d\n", lc);
    printf("Spaces = %d\n", sc);
    printf("Words = %d\n", wc);
    printf("Characters = %d\n", cc);

    return 0;
}

int yywrap()
{
    return 1;
}