
/* ==== FUN_12e0_1256 @ 12e0:1256 ==== 
 * signature: undefined __stdcall16far FUN_12e0_1256(void)
 * body: 12e0:1256-12e0:12e8
 */

void __stdcall16far FUN_12e0_1256(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined2 in_stack_0000000e;
  char local_10 [12];
  int local_4;
  
  pcVar7 = local_10;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (*pcVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
    pcVar2 = pcVar7;
    pcVar7 = pcVar7 + 2;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar2 = *pcVar1;
  }
  local_4 = FUN_1170_06f4();
  cVar3 = FUN_1180_08f6();
  if (cVar3 != '\0') {
    puVar9 = (undefined4 *)FUN_1060_0b22(0,0x10000,in_stack_0000000e,*(undefined4 *)0x879c);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = 4;
      ((undefined4 *)puVar9)[1] = (long)local_4;
    }
  }
  return;
}


