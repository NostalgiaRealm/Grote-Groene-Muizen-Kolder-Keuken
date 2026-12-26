
/* ==== FUN_1010_585c @ 1010:585c ==== 
 * signature: undefined __cdecl16far FUN_1010_585c(void)
 * body: 1010:585c-1010:58a9
 */

void __cdecl16far
FUN_1010_585c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  do {
    uVar1 = param_2;
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    uVar3 = extraout_DX;
    uVar1 = FUN_1008_c0ee(param_1,param_2,uVar1);
    _WSPRINTF(0x1008,uVar1,uVar3,0x798a,0x1010,DAT_1018_0aa2);
    DAT_1018_0aa2 = DAT_1018_0aa2 + 1;
    unaff_CS = 0x1010;
    iVar2 = FUN_1010_41aa(param_1,param_2);
  } while (iVar2 == 0);
  return;
}


