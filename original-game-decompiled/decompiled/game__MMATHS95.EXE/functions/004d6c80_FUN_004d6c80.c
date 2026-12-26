
/* ==== FUN_004d6c80 @ 004d6c80 ==== 
 * signature: short __stdcall FUN_004d6c80(short param_1, int param_2, int param_3, int param_4)
 * body: 004d6c80-004d6d48
 */

short FUN_004d6c80(short param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint *puVar2;
  short sVar3;
  char cVar4;
  short sVar5;
  undefined4 uVar6;
  int aiStack_14 [5];
  
  sVar3 = DAT_005108b6;
  sVar5 = 0;
  cVar4 = '\x01' - (param_4 == 1);
  FUN_0040ec30(param_1);
  puVar2 = DAT_005108a8;
  uVar1 = *(ushort *)(*DAT_005108a8 + 0x26);
  if (((cVar4 == '\0') && ((uVar1 & 1) == 0)) && ((uVar1 & 0x40) == 0)) goto LAB_004d6d36;
  if ((uVar1 & 0x40) == 0) {
LAB_004d6cec:
    sVar5 = FUN_004d6bb0(param_2,puVar2,param_3,cVar4);
    if (sVar5 == 0) {
      uVar6 = FUN_004d6a50(param_2,DAT_005108a4,*(int *)(*puVar2 + 0x20));
      sVar5 = (short)uVar6;
    }
  }
  else {
    sVar5 = FUN_004d6860(aiStack_14,param_2,(int *)DAT_005108a8);
    if (sVar5 == 0) goto LAB_004d6cec;
  }
  if ((uVar1 & 0x40) != 0) {
    sVar5 = FUN_004d6910(aiStack_14,sVar5,(int *)puVar2);
  }
LAB_004d6d36:
  FUN_0040ec30(sVar3);
  return sVar5;
}


