
/* ==== FUN_1008_4d38 @ 1008:4d38 ==== 
 * signature: undefined __cdecl16near FUN_1008_4d38(void)
 * body: 1008:4d38-1008:4d5c
 */

void __cdecl16near FUN_1008_4d38(void)

{
  FUN_1008_5cad((undefined2 *)&DAT_1610_1ac4);
  while( true ) {
    FUN_1008_5db6();
    DAT_1610_1ae2 = DAT_1610_1ae2 + -1;
    if (DAT_1610_1ae2 == 0) break;
    FUN_1008_5cad((undefined2 *)&DAT_1610_1ac4);
  }
  return;
}


