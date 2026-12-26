
/* ==== FUN_004b4760 @ 004b4760 ==== 
 * signature: undefined4 __stdcall FUN_004b4760(int param_1, int param_2)
 * body: 004b4760-004b47a9
 */

undefined4 FUN_004b4760(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar1 = param_1 + 0x30;
  }
  bVar2 = *(byte *)(iVar1 + 5) & 0x20;
  if (param_2 != 0) {
    bVar2 = bVar2 | 4;
  }
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(byte *)(param_1 + 0x665) = bVar2;
    return 0;
  }
  *(byte *)(param_1 + 0x35) = bVar2;
  return 0;
}


