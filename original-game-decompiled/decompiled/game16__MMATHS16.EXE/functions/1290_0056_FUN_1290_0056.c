
/* ==== FUN_1290_0056 @ 1290:0056 ==== 
 * signature: undefined __stdcall16far FUN_1290_0056(void)
 * body: 1290:0056-1290:0154
 */

void __stdcall16far FUN_1290_0056(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 *puVar7;
  undefined1 local_e [10];
  int local_4;
  
  DAT_1610_2a18 = (undefined4 *)FUN_11b8_1160(param_1);
  iVar5 = (int)((ulong)DAT_1610_2a18 >> 0x10);
  if (DAT_1610_2a18 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_1600_0dec();
    DAT_1610_2a18 = (undefined4 *)CONCAT22(iVar5,puVar4);
  }
  DAT_1610_2838 = 0;
  if (DAT_1610_2e1c == '\0') {
    iVar6 = 0;
    puVar4 = (undefined4 *)FUN_10c8_0506();
    puVar7 = (undefined4 *)CONCAT22(iVar5,puVar4);
    local_4 = iVar5;
    if (iVar5 != 0 || puVar4 != (undefined4 *)0x0) {
      do {
        local_4 = (int)((ulong)puVar7 >> 0x10);
        cVar3 = FUN_1010_0b22(local_e,unaff_SS,
                              CONCAT22((int)((ulong)*puVar7 >> 0x10),(int)*puVar7 + 0x22),param_1);
        if ((cVar3 != '\0') && (iVar6 = iVar6 + 1, 1 < iVar6)) break;
        puVar7 = (undefined4 *)FUN_10c8_0542((undefined4 *)puVar7,local_4);
        local_4 = (int)((ulong)puVar7 >> 0x10);
      } while (puVar7 != (undefined4 *)0x0);
    }
    if (1 < iVar6) {
      DAT_1610_2838 = 1;
    }
  }
  DAT_1610_2e20 = 0;
  DAT_1610_2a1c = DAT_1610_2a18;
  if (*(int *)((int)*DAT_1610_2a18 + 4) == 2) {
    DAT_1610_2a1c = (undefined4 *)FUN_1420_05e8();
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a1c + 0x16);
    FUN_1080_0e30(*(undefined4 *)((int)uVar1 + 0x2a));
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
    uVar2 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a1c + 0x16);
    *(undefined4 *)((int)uVar2 + 0x2a) = *(undefined4 *)((int)uVar1 + 0x2a);
  }
  FUN_11b8_254e();
  return;
}


