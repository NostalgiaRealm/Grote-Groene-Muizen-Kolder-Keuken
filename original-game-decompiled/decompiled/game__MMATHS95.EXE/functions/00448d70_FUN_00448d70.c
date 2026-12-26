
/* ==== FUN_00448d70 @ 00448d70 ==== 
 * signature: undefined4 __stdcall FUN_00448d70(undefined4 param_1, int * param_2, int * param_3, int * param_4, int param_5, int param_6)
 * body: 00448d70-00448e22
 */

uint FUN_00448d70(undefined4 param_1,int *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  uint3 uVar3;
  int iVar2;
  byte *pbVar4;
  byte local_1;
  
  if (*param_2 < 1) {
    return (uint)param_2 & 0xffffff00;
  }
  uVar3 = (uint3)((uint)param_1 >> 8);
  switch(param_1) {
  case 0:
    return CONCAT31(uVar3,1);
  case 1:
    iVar2 = CONCAT31(uVar3,1);
    break;
  case 2:
    iVar2 = (uint)uVar3 << 8;
    local_1 = DAT_0051094e;
    break;
  case 3:
    local_1 = 0xd;
    iVar2 = (uint)uVar3 << 8;
    break;
  default:
    iVar2 = CONCAT31(uVar3,local_1);
  }
  iVar1 = *param_4;
  pbVar4 = (byte *)(iVar1 + param_6);
  if ((char)iVar2 == '\0') {
    if ((iVar1 < param_5) && (*pbVar4 == local_1)) {
      *param_4 = iVar1 + 1;
    }
    else {
      iVar1 = *param_3;
      iVar2 = iVar1;
      if (0 < iVar1) {
        iVar2 = iVar1 + -1;
        *param_3 = iVar2;
        if (*(byte *)(iVar2 + param_6) != local_1) {
          *param_3 = iVar1;
          iVar2 = iVar1;
        }
      }
    }
  }
  else {
    for (; (iVar1 < param_5 && (*pbVar4 < 0x21)); pbVar4 = pbVar4 + 1) {
      iVar2 = *param_4 + 1;
      *param_4 = iVar2;
      iVar1 = iVar2;
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}


