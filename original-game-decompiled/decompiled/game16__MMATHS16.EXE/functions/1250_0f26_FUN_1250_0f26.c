
/* ==== FUN_1250_0f26 @ 1250:0f26 ==== 
 * signature: undefined __stdcall16far FUN_1250_0f26(void)
 * body: 1250:0f26-1250:0fa4;1250:0fa6-1250:0fd1
 */

void __stdcall16far FUN_1250_0f26(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar2 = (char *)param_1;
  if (pcVar2[1] == '\0') {
    if (*param_1 != '\0') {
      if (*(long *)(pcVar2 + 6) != 0) {
        FUN_1080_0dfa(1,*(undefined4 *)(pcVar2 + 10));
        FUN_1600_106e(*(undefined4 *)(pcVar2 + 6));
      }
      pcVar1 = pcVar2 + 6;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      pcVar1 = pcVar2 + 10;
      pcVar1[0] = '\0';
      pcVar1[1] = '\0';
      pcVar1[2] = '\0';
      pcVar1[3] = '\0';
      return;
    }
    if (*(long *)(pcVar2 + 6) != 0) {
      if (*(char *)0x913c == '\0') {
        FUN_1360_0dae(*(undefined4 *)(pcVar2 + 6));
      }
      else {
        *(undefined4 *)((int)*(undefined4 *)(pcVar2 + 6) + 2) = 0;
        FUN_1250_00f0(*(undefined4 *)(pcVar2 + 6));
      }
    }
    pcVar1 = pcVar2 + 6;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = pcVar2 + 10;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    FUN_1258_0aea(pcVar2 + 0x12,uVar3);
  }
  return;
}


