
/* ==== FUN_1010_3c36 @ 1010:3c36 ==== 
 * signature: undefined __cdecl16far FUN_1010_3c36(void)
 * body: 1010:3c36-1010:3ca6
 */

undefined2 __cdecl16far
FUN_1010_3c36(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 == 0) {
    Ordinal_5();
    Ordinal_5(0x1088,local_202);
    uVar2 = FUN_1000_07c6(0x1088,local_102);
    return uVar2;
  }
  iVar1 = _WOWCALLPROC32(DAT_1018_0928,DAT_1018_092a,3,0,2,0,param_1,param_2,param_3,param_4);
  if (in_DX == 0 && iVar1 == 0) {
    return 1;
  }
  return 0;
}


