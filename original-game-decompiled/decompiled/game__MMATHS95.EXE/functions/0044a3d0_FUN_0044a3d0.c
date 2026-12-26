
/* ==== FUN_0044a3d0 @ 0044a3d0 ==== 
 * signature: undefined __stdcall FUN_0044a3d0(byte * param_1, byte * param_2)
 * body: 0044a3d0-0044a423
 */

void FUN_0044a3d0(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = FUN_00448390(param_1,(double *)&local_8);
  if ((char)uVar1 != '\0') {
    if ((1 << (*param_2 & 0x1f) & 0x262U) != 0) {
      FUN_0040eb40(*(int *)param_2,*(uint **)(param_2 + 4));
      param_2[0] = 2;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
    }
    FUN_0044a450(local_8,local_4,(undefined4 *)param_2);
  }
  return;
}


