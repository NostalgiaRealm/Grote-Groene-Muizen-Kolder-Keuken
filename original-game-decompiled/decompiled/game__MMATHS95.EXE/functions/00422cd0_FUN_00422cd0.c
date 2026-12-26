
/* ==== FUN_00422cd0 @ 00422cd0 ==== 
 * signature: char __stdcall FUN_00422cd0(int param_1, char param_2)
 * body: 00422cd0-00422d58
 */

char FUN_00422cd0(int param_1,char param_2)

{
  uint *puVar1;
  short sVar2;
  char cVar3;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  if (puVar1 == (uint *)0x0) {
    return '\0';
  }
  sVar2 = FUN_00422c30(puVar1);
  cVar3 = '\x01' - (*(short *)(param_1 + 0x32) == sVar2);
  if ((param_2 != '\0') || (cVar3 != '\0')) {
    *(undefined2 *)(param_1 + 0x24) = 0;
    *(short *)(param_1 + 0x32) = sVar2;
    if (*(char *)(param_1 + 0x1b) == '\0') {
      *(short *)(param_1 + 0x2e) = sVar2;
    }
    sVar2 = (*(short *)(param_1 + 0x26) - *(short *)(param_1 + 0x2a)) + sVar2;
    if (*(char *)(param_1 + 0x1b) == '\0') {
      *(short *)(param_1 + 0x2a) = *(short *)(param_1 + 0x2a) + sVar2;
    }
    *(short *)(*puVar1 + 4) = *(short *)(*puVar1 + 4) + sVar2;
    *(undefined2 *)(*puVar1 + 0xc) = *(undefined2 *)(*puVar1 + 4);
  }
  FUN_00422c80(param_1);
  return cVar3;
}


