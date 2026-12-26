
/* ==== FUN_00450ce0 @ 00450ce0 ==== 
 * signature: undefined __stdcall FUN_00450ce0(int param_1, int * param_2)
 * body: 00450ce0-00450da4
 */

void FUN_00450ce0(int param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  short sVar4;
  
  cVar3 = FUN_00404720(param_1,(int)param_2);
  if (cVar3 != '\0') {
    puVar1 = *(uint **)(param_1 + 4);
    FUN_00401360(puVar1);
    uVar2 = *puVar1;
    *(short *)(uVar2 + 0x32) = *(char *)(uVar2 + 0x20) + 0x80;
    *(short *)(uVar2 + 0x34) = *(char *)(uVar2 + 0x21) + 0x80;
    if (*(short *)(uVar2 + 0x32) < 1) {
      *(undefined2 *)(uVar2 + 0x32) = 1;
    }
    if (*(short *)(*param_2 + 6) <= *(short *)(uVar2 + 0x34)) {
      *(short *)(uVar2 + 0x34) = *(short *)(*param_2 + 6) + -1;
    }
    *(undefined1 *)(uVar2 + 0x16) = 0;
    *(undefined1 *)(uVar2 + 0x17) = 0;
    if ((*(byte *)(uVar2 + 0x1f) & 0x10) == 0) {
      sVar4 = ((*(short *)(uVar2 + 0x34) - *(short *)(uVar2 + 0x32)) + 1) * *(short *)(uVar2 + 0x24)
      ;
      *(short *)(param_1 + 0x10) = sVar4;
      *(short *)(uVar2 + 2) = sVar4;
    }
    else {
      sVar4 = *(short *)(uVar2 + 0x34) - *(short *)(uVar2 + 0x32);
      *(short *)(uVar2 + 2) = sVar4;
      *(short *)(param_1 + 0x10) = *(short *)(uVar2 + 0x24) * sVar4 * 2;
      *(undefined1 *)(uVar2 + 0x16) = 1;
    }
    if ((*(byte *)(uVar2 + 0x1f) & 4) != 0) {
      *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(uVar2 + 0x22);
    }
    FUN_00401390(puVar1);
  }
  return;
}


