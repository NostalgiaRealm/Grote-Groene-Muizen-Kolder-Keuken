
/* ==== FUN_1258_077a @ 1258:077a ==== 
 * signature: undefined __stdcall16far FUN_1258_077a(void)
 * body: 1258:077a-1258:0850;1258:0852-1258:08a5
 */

void __stdcall16far FUN_1258_077a(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  
  cVar4 = FUN_1028_04ee(param_1,param_2);
  if (cVar4 != '\0') {
    piVar3 = (int *)*(undefined4 *)((int)param_2 + 4);
    FUN_1010_0446(0,piVar3);
    iVar1 = *piVar3;
    iVar2 = ((int *)piVar3)[1];
    *(int *)(iVar1 + 0x32) = *(char *)(iVar1 + 0x20) + 0x80;
    *(int *)(iVar1 + 0x34) = *(char *)(iVar1 + 0x21) + 0x80;
    if (*(int *)(iVar1 + 0x32) < 1) {
      *(undefined2 *)(iVar1 + 0x32) = 1;
    }
    iVar5 = *(int *)((int)*param_1 + 6);
    if (iVar5 <= *(int *)(iVar1 + 0x34)) {
      *(int *)(iVar1 + 0x34) = iVar5 + -1;
    }
    *(undefined1 *)(iVar1 + 0x16) = 0;
    *(undefined1 *)(iVar1 + 0x17) = 0;
    cVar4 = FUN_1050_2096();
    if (cVar4 == '\0') {
      iVar5 = ((*(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x32)) + 1) * *(int *)(iVar1 + 0x24);
      *(int *)((int)param_2 + 0x10) = iVar5;
      *(int *)(iVar1 + 2) = iVar5;
    }
    else {
      iVar5 = *(int *)(iVar1 + 0x34) - *(int *)(iVar1 + 0x32);
      *(int *)(iVar1 + 2) = iVar5;
      *(int *)((int)param_2 + 0x10) = iVar5 * *(int *)(iVar1 + 0x24) * 2;
      *(undefined1 *)(iVar1 + 0x16) = 1;
    }
    cVar4 = FUN_1050_2096();
    if (cVar4 != '\0') {
      *(undefined2 *)((int)param_2 + 0x10) = *(undefined2 *)(iVar1 + 0x22);
    }
    FUN_1010_0474(0,piVar3);
  }
  return;
}


