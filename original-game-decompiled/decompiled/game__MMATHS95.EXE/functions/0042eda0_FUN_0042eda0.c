
/* ==== FUN_0042eda0 @ 0042eda0 ==== 
 * signature: undefined __stdcall FUN_0042eda0(void)
 * body: 0042eda0-0042edec
 */

void FUN_0042eda0(void)

{
  int iVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  
  piVar2 = FUN_00423250(0x6c,0xc,0x32);
  sVar3 = 0;
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x20) = 0xffffffff;
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined2 *)(iVar1 + 0x26) = 0;
    *(undefined2 *)(iVar1 + 0x28) = 0xffff;
    *(undefined2 *)(iVar1 + 0x2a) = 0xffff;
    *(undefined2 *)(iVar1 + 0x2c) = 0xffff;
    do {
      iVar4 = (int)sVar3;
      sVar3 = sVar3 + 1;
      *(undefined2 *)(iVar1 + 0x2e + iVar4 * 2) = 0xffff;
    } while (sVar3 < 0x19);
  }
  return;
}


