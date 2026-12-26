
/* ==== FUN_1010_41aa @ 1010:41aa ==== 
 * signature: undefined __cdecl16far FUN_1010_41aa(void)
 * body: 1010:41aa-1010:4203
 */

undefined2 __cdecl16far FUN_1010_41aa(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 == 0) {
    Ordinal_5();
    uVar2 = FUN_1000_06a6(0x1088,local_102);
  }
  else {
    iVar1 = _WOWCALLPROC32(DAT_1018_0964,DAT_1018_0966,1,0,1,0,param_1,param_2);
    if ((iVar1 != -1) || (uVar2 = 0xffff, in_DX != -1)) {
      return 0;
    }
  }
  return uVar2;
}


