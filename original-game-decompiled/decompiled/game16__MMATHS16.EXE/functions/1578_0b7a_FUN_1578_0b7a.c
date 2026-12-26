
/* ==== FUN_1578_0b7a @ 1578:0b7a ==== 
 * signature: undefined __stdcall16far FUN_1578_0b7a(void)
 * body: 1578:0b7a-1578:0bed
 */

void __stdcall16far FUN_1578_0b7a(long *param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  cVar1 = FUN_1310_0936();
  if (cVar1 != '\0') {
    uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    if (*(char *)((int)DAT_1610_29f0 + 0x392) != '\0') {
      *(undefined1 *)((int)DAT_1610_29f0 + 0x392) = 0;
      local_6 = *(undefined4 *)0x70de;
      goto LAB_1578_0bb2;
    }
  }
  FUN_1578_00ac(&local_6,unaff_SS);
LAB_1578_0bb2:
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar2 = (int)DAT_1610_29f8;
  if (*(char *)(iVar2 + 0x1700) != '\0') {
    FUN_1090_0000(iVar2 + 0x12dc,uVar3,iVar2 + 0x12e4,uVar3,&local_6,unaff_SS);
  }
  ((long *)param_1)[1] = (long)local_6._2_2_;
  *param_1 = (long)(int)local_6;
  return;
}


