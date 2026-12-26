
/* ==== FUN_004d2240 @ 004d2240 ==== 
 * signature: int __stdcall FUN_004d2240(int * param_1, short * param_2)
 * body: 004d2240-004d2305
 */

int FUN_004d2240(int *param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  byte local_244 [264];
  undefined1 local_13c [316];
  
  if (*param_1 != 1) {
    iVar2 = FUN_004d1af0(0x800407dc,param_1);
    return iVar2;
  }
  FUN_00414420((undefined4 *)param_1[1],local_244);
  FUN_004489f0((int)local_13c,local_244);
switchD_004d22ad_caseD_ad:
  sVar4 = 0;
LAB_004d2288:
  do {
    uVar3 = FUN_004d2200((int)local_13c);
    sVar1 = (short)uVar3;
  } while (sVar1 == 1);
  if (sVar1 < 0) {
    *param_2 = sVar4;
    return 0;
  }
  switch(sVar1) {
  case 0xad:
    goto switchD_004d22ad_caseD_ad;
  case 0xae:
    sVar4 = sVar4 + 1;
    goto LAB_004d2288;
  case 0xaf:
    sVar4 = sVar4 + 2;
    goto LAB_004d2288;
  case 0xb0:
    sVar4 = sVar4 + 4;
    goto LAB_004d2288;
  case 0xb1:
    sVar4 = sVar4 + 8;
    goto LAB_004d2288;
  case 0xb2:
    sVar4 = sVar4 + 0x10;
    goto LAB_004d2288;
  case 0xb3:
    sVar4 = sVar4 + 0x20;
    goto LAB_004d2288;
  case 0xb4:
    sVar4 = sVar4 + 0x40;
    goto LAB_004d2288;
  default:
    FUN_004ddfe0(0x26);
    return (int)sVar4;
  }
}


