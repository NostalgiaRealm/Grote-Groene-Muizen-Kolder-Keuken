
/* ==== FUN_1010_3726 @ 1010:3726 ==== 
 * signature: undefined __cdecl16far FUN_1010_3726(void)
 * body: 1010:3726-1010:3779
 */

uint __cdecl16far FUN_1010_3726(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_102 [256];
  
  if (DAT_1018_0456 != 0) {
    uVar1 = _WOWCALLPROC32(DAT_1018_0908,DAT_1018_090a,3,0,2,0,param_1,param_2,0,0);
    return uVar1;
  }
  Ordinal_5();
  iVar2 = FUN_1000_06de(0x1088,local_102);
  return (uint)(iVar2 == 0);
}


