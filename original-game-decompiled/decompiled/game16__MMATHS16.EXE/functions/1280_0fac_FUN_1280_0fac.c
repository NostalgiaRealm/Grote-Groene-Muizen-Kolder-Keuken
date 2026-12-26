
/* ==== FUN_1280_0fac @ 1280:0fac ==== 
 * signature: undefined __stdcall16far FUN_1280_0fac(void)
 * body: 1280:0fac-1280:1090;1280:1092-1280:1225
 */

void __stdcall16far FUN_1280_0fac(undefined4 *param_1,undefined2 param_2,char *param_3)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined2 extraout_DX;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_b;
  undefined4 local_a;
  undefined4 local_6;
  
  local_1c = *param_1;
  uStack_18 = param_1[1];
  FUN_1010_0546(&local_14,unaff_SS);
  FUN_1198_12aa();
  local_20 = (char *)CONCAT22(DAT_1610_2076,(char *)0x913c);
  if (*(char *)0x913c != '\0') {
    uVar6 = extraout_DX;
    uVar2 = FUN_1018_046e();
    local_10 = CONCAT22(uVar6,uVar2);
    FUN_1018_0444(DAT_1610_2a18);
  }
  DAT_1610_2d6a = 0;
  local_b = FUN_1070_0370();
  local_6 = (undefined4 *)CONCAT22(8,(undefined4 *)local_6);
  FUN_1250_0f26(param_3);
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  pcVar5 = (char *)param_3;
  if (pcVar5[1] == '\0') {
    if (*param_3 == '\0') {
      FUN_1018_00f6(-(int)local_1c,-local_1c._2_2_,&local_1c,unaff_SS);
      DAT_1610_2d6a =
           FUN_1290_0296(1,0x80000,&local_1c,unaff_SS,(char *)CONCAT22(uVar6,pcVar5 + 0x12));
      if (DAT_1610_2d6a == 0) {
        local_6 = *(undefined4 **)(pcVar5 + 0x16);
        local_a = FUN_1070_0000(DAT_1610_2d96,0,0x1001f);
        uVar1 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
        *(undefined4 *)((int)*local_6 + 0x2a) = *(undefined4 *)((int)uVar1 + 0x2a);
        iVar4 = FUN_1140_0900();
        if (iVar4 != 0) {
          iVar4 = FUN_1278_0098();
          if (iVar4 != 0) {
            FUN_1070_0000(local_a,0x1001f);
            FUN_1280_0f02(&local_1c,unaff_SS,param_3);
            local_6 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)(pcVar5 + 6) + 2);
            FUN_1288_0b00(*(int *)(pcVar5 + 6) + 0x10,*(undefined2 *)(pcVar5 + 8),
                          *(int *)(pcVar5 + 6),*(undefined2 *)(pcVar5 + 8));
            FUN_1290_0238(0,pcVar5 + 0x12,uVar6);
            FUN_1290_0394(pcVar5 + 0x12,uVar6);
            FUN_1258_0cd0(&local_6,unaff_SS);
            goto LAB_1280_11c9;
          }
        }
        FUN_1070_0000(local_a,0x1001f);
        FUN_1258_0aea((char *)CONCAT22(uVar6,pcVar5 + 0x12));
        DAT_1610_2d6a = -0x29;
      }
    }
    else {
      FUN_1600_2f84();
      if (DAT_1610_2d6a == 0) {
        uVar2 = *(undefined2 *)(pcVar5 + 8);
        piVar3 = (int *)(*(int *)(pcVar5 + 6) + 0x10);
        FUN_1018_00f6(-*piVar3,-*(int *)(*(int *)(pcVar5 + 6) + 0x12),piVar3,uVar2);
        FUN_1288_0b00(*(int *)(pcVar5 + 6) + 0x10,*(undefined2 *)(pcVar5 + 8),*(int *)(pcVar5 + 6),
                      *(undefined2 *)(pcVar5 + 8));
      }
    }
  }
LAB_1280_11c9:
  if (DAT_1610_2d6a == 0) {
    FUN_1280_0f66(param_3);
  }
  DAT_1610_2e02 = 1;
  FUN_1198_12de();
  FUN_1070_0370();
  if (*local_20 != '\0') {
    FUN_1018_0444(local_10);
  }
  FUN_1010_0592(local_14);
  *(undefined4 *)(pcVar5 + 0x90) = *param_1;
  *(undefined4 *)(pcVar5 + 0x94) = param_1[1];
  return;
}


