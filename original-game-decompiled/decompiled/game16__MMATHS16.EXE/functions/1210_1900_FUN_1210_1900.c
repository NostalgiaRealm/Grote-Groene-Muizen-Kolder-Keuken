
/* ==== FUN_1210_1900 @ 1210:1900 ==== 
 * signature: undefined __stdcall16far FUN_1210_1900(void)
 * body: 1210:1900-1210:19c9
 */

void __stdcall16far FUN_1210_1900(int param_1,uint param_2,uint param_3,char *param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  bool bVar8;
  undefined4 local_a;
  char *local_6;
  int iStack_4;
  
  local_6 = param_4;
  iStack_4 = param_5;
  for (; param_3 != 0 || param_2 != 0; param_3 = (param_3 - local_a._2_2_) - (uint)bVar7) {
    local_a = (ulong)CONCAT12(local_6 == (char *)0x0,-(int)local_6);
    uVar4 = local_a;
    local_a._2_2_ = (uint)(local_6 == (char *)0x0);
    bVar7 = param_3 <= local_a._2_2_;
    bVar8 = local_a._2_2_ != param_3;
    local_a = uVar4;
    if ((bVar7) && ((bVar8 || (param_2 < (uint)-(int)local_6)))) {
      local_a = (ulong)param_2;
    }
    if ((local_a._2_2_ != 0) || (0x8000 < (uint)local_a)) {
      local_a = 0x8000;
    }
    pcVar5 = local_6;
    pcVar6 = local_6;
    uVar3 = (uint)local_a;
    if (param_1 == 2) {
      uVar4 = local_a >> 1;
      do {
        pcVar1 = pcVar5;
        pcVar5 = pcVar5 + 2;
        pcVar2 = pcVar6;
        pcVar6 = pcVar6 + 2;
        *(uint *)pcVar2 =
             CONCAT11((char)*(undefined2 *)pcVar1,(char)((uint)*(undefined2 *)pcVar1 >> 8));
        uVar3 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar3;
      } while (uVar3 != 0);
    }
    else {
      do {
        *pcVar6 = *pcVar5 + -0x80;
        uVar3 = uVar3 - 1;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (uVar3 != 0);
    }
    bVar7 = param_2 < (uint)local_a;
    param_2 = param_2 - (uint)local_a;
    bVar8 = CARRY2((uint)local_6,(uint)local_a);
    local_6 = local_6 + (uint)local_a;
    iStack_4 = iStack_4 + (local_a._2_2_ + bVar8) * 0x1000;
  }
  return;
}


