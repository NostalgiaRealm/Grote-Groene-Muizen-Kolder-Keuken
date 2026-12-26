
/* ==== FUN_004c8390 @ 004c8390 ==== 
 * signature: undefined __stdcall FUN_004c8390(int param_1, short param_2, int param_3)
 * body: 004c8390-004c8443
 */

void FUN_004c8390(int param_1,short param_2,int param_3)

{
  ushort uVar1;
  
  if (param_2 < -0x47) {
    if ((-0x81 < param_2) && ((param_2 < -0x7f || (-0x7b < param_2)))) {
      *(byte *)(param_1 + 0x16f8) = *(byte *)(param_1 + 0x16f8) | 0x20;
      *(int *)(param_1 + 0x12b8) = (int)param_2;
      if ((param_2 == -0x79) || (param_2 == -0x7a)) {
        FUN_004cb4c0(-0x78 - param_2);
      }
      if ((DAT_005102c2 != '\0') && (param_2 == -0x80)) {
        uVar1 = *(ushort *)(param_1 + 0x16f8) & 0xffdf;
        *(ushort *)(param_1 + 0x16f8) = uVar1;
        *(ushort *)(param_1 + 0x16f8) = uVar1 | 0x40;
        *(int *)(param_1 + 0x12b8) = param_3 + 0x1e;
        return;
      }
    }
  }
  else {
    *(byte *)(param_1 + 0x16f8) = *(byte *)(param_1 + 0x16f8) | 0x40;
    *(int *)(param_1 + 0x12b8) = param_2 * -0x3c + param_3;
  }
  return;
}


