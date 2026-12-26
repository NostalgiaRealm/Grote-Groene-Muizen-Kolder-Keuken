
/* ==== FUN_0050a3e0 @ 0050a3e0 ==== 
 * signature: undefined __stdcall FUN_0050a3e0(int param_1, short param_2)
 * body: 0050a3e0-0050a46d
 */

void FUN_0050a3e0(int param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  
  iVar1 = param_2 * 0xaa + 0x77c + param_1;
  FUN_0050a8c0((undefined1 *)(param_2 * 0xaa + 0x814 + param_1),0xc);
  piVar2 = *(int **)(iVar1 + 4);
  if (piVar2 != (int *)0x0) {
    if (((*(byte *)(piVar2 + 10) & 4) != 0) && (piVar2[0xb] != 0)) {
      piVar2[0xb] = piVar2[0xb] + -1;
      goto LAB_0050a45d;
    }
    FUN_0050a800(param_1,piVar2);
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  sVar4 = 0;
  do {
    iVar3 = (int)sVar4;
    sVar4 = sVar4 + 1;
    *(undefined4 *)(iVar1 + 8 + iVar3 * 4) = *(undefined4 *)(iVar1 + 0xc + iVar3 * 4);
  } while (sVar4 < 0x23);
  *(undefined4 *)(iVar1 + 0x94) = 0;
LAB_0050a45d:
  FUN_0050a470(param_1,*(int **)(iVar1 + 8),param_2);
  return;
}


