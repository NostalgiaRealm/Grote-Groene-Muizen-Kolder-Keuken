
/* ==== FUN_1578_0402 @ 1578:0402 ==== 
 * signature: undefined __stdcall16far FUN_1578_0402(void)
 * body: 1578:0402-1578:04ad
 */

void __stdcall16far FUN_1578_0402(undefined2 *param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_a;
  
  cVar2 = FUN_1148_088a(0,&param_3,unaff_SS);
  if (cVar2 != '\0') {
    local_a = CONCAT22(param_1[2],*param_1);
    uVar5 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar3 = (int)DAT_1610_29f8;
    if (*(char *)(iVar3 + 0x16fb) == '\0') {
      iVar3 = param_3 * 0x18 + iVar3 + -0x48;
    }
    else {
      iVar3 = param_3 * 0x18 + iVar3 + 0x5e8;
    }
    *(undefined4 *)(iVar3 + 0xc) = local_a;
    FUN_1228_099a(iVar3 + 0xc,uVar5,param_3,DAT_1610_29f8);
    cVar2 = FUN_1020_0f0a(param_3,(int)DAT_1610_29f8 + 0x1424);
    if (cVar2 != '\0') {
      uVar1 = *(undefined2 *)(iVar3 + 0xe);
      uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      iVar4 = (int)DAT_1610_29f8;
      *(undefined2 *)(iVar4 + param_3 * 4 + 0x12ec) = *(undefined2 *)(iVar3 + 0xc);
      *(undefined2 *)(iVar4 + param_3 * 4 + 0x12ee) = uVar1;
    }
  }
  return;
}


