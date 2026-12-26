
/* ==== FUN_1030_0e9e @ 1030:0e9e ==== 
 * signature: undefined __cdecl16far FUN_1030_0e9e(void)
 * body: 1030:0e9e-1030:0fd1
 */

void __cdecl16far FUN_1030_0e9e(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 local_3e [36];
  int local_1a [2];
  int local_16;
  int local_4;
  
  FUN_1010_0546();
  FUN_1010_0592();
  FUN_1028_0b4e();
  FUN_1010_0592();
  cVar3 = FUN_1028_0d4c();
  if (cVar3 != '\0') {
    piVar4 = (int *)((int)DAT_1610_29f0 + 0xba);
    piVar6 = local_1a;
    for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
      piVar2 = piVar6;
      piVar6 = piVar6 + 2;
      piVar1 = piVar4;
      piVar4 = piVar4 + 2;
      *(undefined4 *)piVar2 = *(undefined4 *)piVar1;
    }
    *piVar6 = *piVar4;
    if (*(char *)((int)DAT_1610_29f0 + 0x395) != '\0') {
      local_4 = FUN_1110_1a3c(local_3e,unaff_SS,*(undefined4 *)((int)DAT_1610_29f0 + 0xb2));
      if (local_4 != 0) {
        piVar4 = (int *)(local_4 * 0xe + (int)DAT_1610_29f0 + 0x82);
        piVar6 = local_1a;
        for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
          piVar2 = piVar6;
          piVar6 = piVar6 + 2;
          piVar1 = piVar4;
          piVar4 = piVar4 + 2;
          *(undefined4 *)piVar2 = *(undefined4 *)piVar1;
        }
        *piVar6 = *piVar4;
      }
    }
    uVar7 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if ((*(char *)((int)DAT_1610_29f8 + 0x16ec) != '\0') &&
       (*(long *)((int)DAT_1610_29f8 + 0x16da) != 0)) {
      cVar3 = FUN_1028_0e18();
      if (cVar3 != '\0') {
        local_1a[0] = 1;
        local_16 = 0;
      }
    }
    if ((local_1a[0] == -1) && (local_16 == 0)) {
      local_1a[0] = 0;
    }
    piVar4 = (int *)&stack0xffb0;
    piVar6 = local_1a;
    for (iVar5 = 3; iVar5 != 0; iVar5 = iVar5 + -1) {
      piVar2 = piVar4;
      piVar4 = piVar4 + 2;
      piVar1 = piVar6;
      piVar6 = piVar6 + 2;
      *(undefined4 *)piVar2 = *(undefined4 *)piVar1;
    }
    *piVar4 = *piVar6;
    FUN_1030_022c();
  }
  return;
}


