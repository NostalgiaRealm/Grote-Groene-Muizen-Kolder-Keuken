
/* ==== FUN_1000_0169 @ 1000:0169 ==== 
 * signature: undefined __stdcall16far FUN_1000_0169(void)
 * body: 1000:0169-1000:017e;1000:01be-1000:01e6
 */

void __stdcall16far FUN_1000_0169(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  
  uVar7 = 0x1610;
  iVar3 = FUN_1000_0162();
  if (iVar3 == 0) {
    return;
  }
  pcVar6 = (char *)((int)(undefined2 *)&DAT_1610_09f0 + 1);
  pcVar5 = (char *)s_iTime_1610_0873;
  for (iVar4 = 0x68d; iVar4 != 0; iVar4 = iVar4 + -1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + -1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + -1;
    *pcVar2 = *pcVar1;
  }
  FUN_1000_0031(&stack0xfffe);
  FUN_1000_01ea(uVar7);
  return;
}


