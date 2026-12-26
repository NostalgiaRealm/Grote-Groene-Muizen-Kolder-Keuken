
/* ==== FUN_14e0_0052 @ 14e0:0052 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0052(void)
 * body: 14e0:0052-14e0:0144;14e0:0146-14e0:018f
 */

void __stdcall16far FUN_14e0_0052(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined4 local_10;
  int local_a;
  undefined2 local_6;
  char local_3;
  
  lVar6 = FUN_1010_0122(param_2);
  local_6 = (undefined2)((ulong)lVar6 >> 0x10);
  iVar3 = (int)lVar6;
  if (lVar6 != 0) {
    cVar2 = FUN_1058_0bba();
    if (cVar2 != '\0') {
      puVar1 = (undefined4 *)*(int *)(iVar3 + 0x10);
      local_a = *(int *)(iVar3 + 0x12);
      if (local_a != 0 || puVar1 != (undefined4 *)0x0) {
        uVar5 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
        iVar4 = (int)DAT_1610_29f8;
        if ((((*(char *)(iVar4 + 0x16ec) == '\0') || (*(int *)(iVar4 + 0x16e8) != (int)param_2)) ||
            (*(int *)(iVar4 + 0x16ea) != param_2._2_2_)) || (*(char *)(iVar3 + 0x1b) != '\x01')) {
          local_3 = '\0';
        }
        else {
          local_3 = '\x01';
        }
        FUN_1378_188a();
        if (DAT_1610_2e02 != '\0') {
          FUN_1010_0546(&local_10,unaff_SS);
          FUN_1010_0592(*(undefined4 *)((int)*puVar1 + 0x52));
          FUN_1018_011e(iVar3 + 0x1e,local_6);
        }
        cVar2 = FUN_1420_0b8e();
        if (cVar2 == '\0') {
          DAT_1610_2890 = 0;
        }
        else {
          DAT_1610_2890 = DAT_1610_2890 + 1;
        }
        if (DAT_1610_2890 < 2) {
          FUN_1420_1138(puVar1,local_a,param_1,param_3);
        }
        else {
          FUN_10a8_1966(puVar1,local_a,(long)*(int *)((int)*puVar1 + 0x3c),0);
          DAT_1610_2890 = 0;
        }
        DAT_1610_2e30 = 0;
        if (DAT_1610_2e02 != '\0') {
          FUN_1040_0edc();
          FUN_1010_0592(local_10);
        }
        if (local_3 != '\0') {
          FUN_1378_188a();
          FUN_14e0_173a(0);
        }
      }
    }
  }
  return;
}


