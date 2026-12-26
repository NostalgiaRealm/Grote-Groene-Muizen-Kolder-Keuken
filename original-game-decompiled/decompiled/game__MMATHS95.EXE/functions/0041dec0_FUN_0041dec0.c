
/* ==== FUN_0041dec0 @ 0041dec0 ==== 
 * signature: undefined __stdcall FUN_0041dec0(undefined4 * param_1, int param_2, undefined4 param_3, short param_4, short param_5, short * param_6)
 * body: 0041dec0-0041dfd9
 */

void FUN_0041dec0(undefined4 *param_1,int param_2,undefined4 param_3,short param_4,short param_5,
                 short *param_6)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 local_4;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_00401dc0(*DAT_005193fc,&param_1,&local_4);
  }
  sVar3 = 8;
  if (param_2 == 0) {
    sVar3 = param_5;
  }
  uVar1 = FUN_0041d140((ushort)param_3);
  sVar4 = param_4;
  if (param_4 == 0) {
    sVar4 = 1;
  }
  if (sVar3 == 0) {
    sVar3 = 1;
  }
  uVar2 = FUN_00402160(CONCAT22((short)((uint)unaff_ESI >> 0x10),sVar4),
                       CONCAT22((short)((uint)unaff_EDI >> 0x10),uVar1));
  *param_6 = (short)uVar2;
  switch(uVar1) {
  case 1:
    param_1[8] = 2;
    break;
  case 2:
    break;
  default:
    param_1[8] = 0;
    break;
  case 4:
    param_1[8] = 0x10;
    break;
  case 8:
    param_1[8] = 0x100;
  }
  *param_1 = 0x28;
  param_1[1] = (int)sVar4;
  param_1[2] = (int)sVar3;
  *(undefined2 *)(param_1 + 3) = 1;
  param_1[4] = 0;
  *(ushort *)((int)param_1 + 0xe) = uVar1;
  param_1[5] = (int)*param_6 * (int)sVar3;
  param_1[6] = 0xaf0;
  param_1[7] = 0xaf0;
  param_1[9] = 0;
  return;
}


