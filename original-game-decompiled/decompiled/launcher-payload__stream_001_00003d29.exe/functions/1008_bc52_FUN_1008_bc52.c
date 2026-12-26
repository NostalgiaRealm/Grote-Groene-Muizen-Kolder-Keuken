
/* ==== FUN_1008_bc52 @ 1008:bc52 ==== 
 * signature: undefined __cdecl16far FUN_1008_bc52(void)
 * body: 1008:bc52-1008:bc9c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_bc52(undefined2 param_1,int param_2)

{
  undefined2 unaff_CS;
  
  if (param_2 != 0) {
    *(undefined2 *)((int)_DAT_1018_052a + 0x1e) = 1;
    SETTIMER(unaff_CS,0,0,param_1,0x2069);
  }
  do {
    FUN_1010_4ab4();
  } while (*(int *)((int)_DAT_1018_052a + 0x1e) != 0);
  if (param_2 != 0) {
    KILLTIMER(0x1010,0x2069);
  }
  return;
}


