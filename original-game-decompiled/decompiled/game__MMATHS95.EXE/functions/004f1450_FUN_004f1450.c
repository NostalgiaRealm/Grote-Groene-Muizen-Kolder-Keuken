
/* ==== FUN_004f1450 @ 004f1450 ==== 
 * signature: undefined __stdcall FUN_004f1450(int param_1, int param_2)
 * body: 004f1450-004f14ad
 */

void FUN_004f1450(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0x1700) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x1700) = 1;
  uVar1 = DAT_00512ab6;
  *(undefined4 *)(param_1 + 0x12dc) = DAT_00512ab2;
  *(undefined4 *)(param_1 + 0x12e0) = uVar1;
  uVar1 = DAT_00512ab6;
  *(undefined4 *)(param_1 + 0x12e4) = DAT_00512ab2;
  *(undefined4 *)(param_1 + 0x12e8) = uVar1;
  FUN_00402190((short *)(param_1 + 0x12e4),param_2._2_2_,(short)param_2);
  return;
}


