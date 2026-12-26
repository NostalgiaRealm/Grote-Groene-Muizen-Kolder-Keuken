
/* ==== FUN_004b47f0 @ 004b47f0 ==== 
 * signature: undefined4 __stdcall FUN_004b47f0(int param_1, int param_2)
 * body: 004b47f0-004b4875
 */

undefined4 FUN_004b47f0(int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  
  cVar1 = *(char *)(param_1 + 0x16fb);
  iVar3 = param_1 + 0x660;
  if (cVar1 == '\0') {
    iVar3 = param_1 + 0x30;
  }
  bVar2 = *(byte *)(iVar3 + 5);
  bVar4 = bVar2 & 0x24;
  if ((param_2 < 1) || (0x7fff < param_2)) {
    iVar3 = param_1 + 0x660;
    if (cVar1 == '\0') {
      iVar3 = param_1 + 0x30;
    }
    *(undefined2 *)(iVar3 + 8) = 0;
    bVar4 = bVar2 & 0x20;
  }
  else if (cVar1 == '\0') {
    *(short *)(param_1 + 0x38) = (short)param_2;
  }
  else {
    *(short *)(param_1 + 0x668) = (short)param_2;
  }
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(byte *)(param_1 + 0x665) = bVar4;
    return 0;
  }
  *(byte *)(param_1 + 0x35) = bVar4;
  return 0;
}


