
/* ==== FUN_1578_04ae @ 1578:04ae ==== 
 * signature: undefined __stdcall16far FUN_1578_04ae(void)
 * body: 1578:04ae-1578:04d2;1578:04d4-1578:04ec;1578:04ee-1578:0559
 */

void __stdcall16far FUN_1578_04ae(long *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  
  cVar1 = FUN_1148_088a(0,&param_2,unaff_SS);
  if (cVar1 == '\0') {
    *param_1 = 0;
    return;
  }
  uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar4 = (int)DAT_1610_29f8;
  if (*(char *)(iVar4 + 0x16fb) == '\0') {
    iVar2 = param_2 * 0x18 + iVar4 + -0x48;
  }
  else {
    iVar2 = param_2 * 0x18 + iVar4 + 0x5e8;
  }
  cVar1 = FUN_1020_0f0a(param_2,iVar4 + 0x1424,uVar6);
  if (cVar1 != '\0') {
    iVar4 = param_2 * 4 + (int)DAT_1610_29f8;
    piVar5 = (int *)(iVar4 + 0x12ec);
    if (*piVar5 != -0x8000) {
      iVar3 = *piVar5;
      iVar4 = *(int *)(iVar4 + 0x12ee);
      goto LAB_1578_053d;
    }
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  iVar4 = *(int *)(iVar2 + 0xe);
LAB_1578_053d:
  ((long *)param_1)[1] = (long)iVar4;
  *param_1 = (long)iVar3;
  return;
}


