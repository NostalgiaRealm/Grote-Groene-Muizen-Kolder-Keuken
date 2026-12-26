
/* ==== FUN_1018_0660 @ 1018:0660 ==== 
 * signature: undefined __stdcall16far FUN_1018_0660(void)
 * body: 1018:0660-1018:067e;1018:0680-1018:0696;1018:0698-1018:06ac
 */

bool __stdcall16far FUN_1018_0660(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  if (pcVar3[1] == '\0') {
    if (*param_1 == '\0') {
      cVar1 = FUN_1018_0e90(pcVar3 + 0x12,uVar4);
      return cVar1 == '\0';
    }
    uVar2 = *(uint *)(pcVar3 + 8) | *(uint *)(pcVar3 + 6);
  }
  else {
    uVar2 = *(uint *)(pcVar3 + 8) | *(uint *)(pcVar3 + 6);
  }
  if (uVar2 != 0) {
    return false;
  }
  return true;
}


