
/* ==== FUN_1570_0a42 @ 1570:0a42 ==== 
 * signature: undefined __stdcall16far FUN_1570_0a42(void)
 * body: 1570:0a42-1570:0ae0;1570:0ae2-1570:0b12;1570:0b14-1570:0b4c
 */

void __stdcall16far FUN_1570_0a42(int *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  
  cVar1 = FUN_1148_088a(1,&param_3,unaff_SS);
  if (cVar1 != '\0') {
    iVar2 = param_3 * 0xe + (int)DAT_1610_29f0;
    uVar4 = DAT_1610_29f0._2_2_;
    piVar3 = (int *)(iVar2 + 0x82);
    *piVar3 = *param_1;
    *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(param_1 + 3);
    if (0 < param_1[2]) {
      uVar6 = FUN_1420_0260(piVar3,uVar4);
      iVar5 = (int)((ulong)uVar6 >> 0x10);
      *(undefined2 *)(iVar2 + 0x8c) = (int)uVar6;
      *(int *)(iVar2 + 0x8e) = iVar5;
      if (iVar5 == 0 && *(int *)(iVar2 + 0x8c) == 0) {
        *piVar3 = 0;
        *(undefined2 *)(iVar2 + 0x86) = 0;
        return;
      }
      *piVar3 = -1;
    }
    if (4 < param_3) {
      uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      if ((*param_1 == 0) && (param_1[2] == 0)) {
        FUN_1020_0ee6(param_3,CONCAT22(uVar4,(int)DAT_1610_29f0 + 0xb2));
      }
      else {
        FUN_1020_0e90(param_3,CONCAT22(uVar4,(int)DAT_1610_29f0 + 0xb2));
      }
      cVar1 = FUN_1020_0e50((int)DAT_1610_29f0 + 0xb2);
      *(bool *)((int)DAT_1610_29f0 + 0x395) = cVar1 == '\0';
    }
    FUN_1030_0e9e();
  }
  return;
}


