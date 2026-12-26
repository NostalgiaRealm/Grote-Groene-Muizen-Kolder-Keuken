
/* ==== FUN_00495870 @ 00495870 ==== 
 * signature: undefined __stdcall FUN_00495870(int param_1, short * param_2)
 * body: 00495870-004958f8
 */

void FUN_00495870(int param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [6];
  
  if (*(int *)(param_1 + 0x5e) == 0) {
    sVar1 = FUN_00497830(param_2);
  }
  else {
    sVar1 = FUN_00434600(param_2);
    if (sVar1 != 0) {
      return;
    }
    uVar2 = FUN_004132a0((uint)param_2,*(undefined4 *)(param_1 + 0x5e));
    sVar1 = (short)uVar2;
  }
  if (sVar1 == 0) {
    *(undefined1 *)(param_1 + 0x69) = 1;
    builtin_strncpy(local_2c,"XFIR`",6);
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = *(undefined4 *)(param_1 + 8);
    local_20 = 0x696d6170;
    local_1c = 0x18;
    puVar4 = local_18;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    local_18[1] = 0xffffffff;
    FUN_004975d0(param_2,local_2c,0x2c);
  }
  return;
}


