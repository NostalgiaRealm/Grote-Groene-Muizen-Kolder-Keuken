
/* ==== FUN_004aa690 @ 004aa690 ==== 
 * signature: undefined4 __stdcall FUN_004aa690(int * param_1, int * param_2, char param_3)
 * body: 004aa690-004aa7d5
 */

undefined4 FUN_004aa690(int *param_1,int *param_2,char param_3)

{
  size_t sVar1;
  uint *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  undefined2 extraout_var;
  short sVar7;
  short *local_1c;
  size_t local_18;
  char *local_14;
  char local_10 [2];
  int local_e;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  
  local_10[0] = '\0';
  local_10[1] = '\0';
  local_a = 0;
  local_8 = 0;
  local_1c = (short *)0x0;
  local_e = 0;
  local_6 = 0;
  puVar2 = (uint *)*param_2;
  if (param_3 == '\0') {
    FUN_004020c0((int)puVar2);
  }
  else {
    uVar5 = FUN_0041e710(puVar2,(undefined4 *)((int)puVar2 + 6),0x12);
    if (uVar5 != 1) {
      sVar7 = -0x6c;
      goto LAB_004aa7ae;
    }
  }
  pcVar3 = (char *)FUN_0042b530(param_2,&local_14);
  if (*(ushort *)(pcVar3 + 0xe) < 0x10) {
    iVar4 = 1 << ((byte)*(ushort *)(pcVar3 + 0xe) & 0x1f);
  }
  else {
    iVar4 = 0;
  }
  sVar1 = iVar4 * 4;
  local_18 = *(size_t *)(pcVar3 + 0x14);
  iVar4 = sVar1 + 0x36 + local_18;
  uVar5 = FUN_004ad650(param_1,iVar4,0x44494220,0x4d445257,(int *)&local_1c);
  sVar7 = (short)uVar5;
  if (sVar7 == 0) {
    local_6 = sVar1 + 0x36;
    local_10[0] = 'B';
    local_10[1] = 'M';
    local_e = iVar4;
    uVar5 = FUN_004975d0(local_1c,local_10,0xe);
    sVar7 = (short)uVar5;
    if (sVar7 == 0) {
      uVar5 = FUN_004975d0(local_1c,pcVar3,0x28);
      sVar7 = (short)uVar5;
      if (sVar7 == 0) {
        if (0 < (int)sVar1) {
          uVar5 = FUN_004975d0(local_1c,pcVar3 + 0x28,sVar1);
          sVar7 = (short)uVar5;
          if (sVar7 != 0) goto LAB_004aa7ae;
        }
        uVar5 = FUN_004975d0(local_1c,local_14,local_18);
        sVar7 = (short)uVar5;
      }
    }
  }
LAB_004aa7ae:
  uVar6 = (undefined2)(uVar5 >> 0x10);
  if (local_1c != (short *)0x0) {
    FUN_004977f0(local_1c);
    FUN_00434500(local_1c);
    uVar6 = extraout_var;
  }
  return CONCAT22(uVar6,sVar7);
}


