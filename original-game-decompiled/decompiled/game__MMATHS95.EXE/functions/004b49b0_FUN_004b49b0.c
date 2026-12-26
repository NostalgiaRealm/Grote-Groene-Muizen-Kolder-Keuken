
/* ==== FUN_004b49b0 @ 004b49b0 ==== 
 * signature: undefined4 __stdcall FUN_004b49b0(int param_1, undefined4 * param_2)
 * body: 004b49b0-004b4af9
 */

undefined4 FUN_004b49b0(int param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_1 + 0x660);
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    puVar3 = (undefined4 *)(param_1 + 0x30);
  }
  *puVar3 = *param_2;
  if (*(short *)((int)param_2 + 2) == 0) {
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      *(undefined1 *)(param_1 + 0x34) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x664) = 0;
    }
  }
  else {
    iVar2 = param_1 + 0x660;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar2 = param_1 + 0x30;
    }
    *(undefined1 *)(iVar2 + 4) = 0x1e;
    iVar2 = param_1 + 0x660;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar2 = param_1 + 0x30;
    }
    if (*(short *)(iVar2 + 2) < 1) {
      puVar1 = (undefined2 *)(param_1 + 0x660);
      if (*(char *)(param_1 + 0x16fb) == '\0') {
        puVar1 = (undefined2 *)(param_1 + 0x30);
      }
      *puVar1 = 0xffff;
    }
  }
  iVar2 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar2 = param_1 + 0x30;
  }
  *(undefined1 *)(iVar2 + 0xd) = 0;
  iVar2 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar2 = param_1 + 0x30;
  }
  *(undefined2 *)(iVar2 + 8) = 1;
  iVar2 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar2 = param_1 + 0x30;
  }
  *(undefined2 *)(iVar2 + 10) = 1;
  iVar2 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar2 = param_1 + 0x30;
  }
  *(undefined1 *)(iVar2 + 5) = 0;
  iVar2 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar2 = param_1 + 0x30;
  }
  *(undefined1 *)(iVar2 + 0xc) = 0;
  iVar2 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar2 = param_1 + 0x30;
  }
  *(undefined1 *)(iVar2 + 0xe) = 0;
  iVar2 = param_1 + 0x660;
  if (*(char *)(param_1 + 0x16fb) == '\0') {
    iVar2 = param_1 + 0x30;
  }
  *(undefined1 *)(iVar2 + 6) = 0;
  if (*(char *)(param_1 + 0x16fb) != '\0') {
    *(undefined1 *)(param_1 + 0x667) = 0;
    return 0;
  }
  *(undefined1 *)(param_1 + 0x37) = 0;
  return 0;
}


