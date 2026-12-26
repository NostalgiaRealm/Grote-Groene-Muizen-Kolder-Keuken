
/* ==== FUN_1298_10b4 @ 1298:10b4 ==== 
 * signature: undefined __stdcall16far FUN_1298_10b4(void)
 * body: 1298:10b4-1298:117e;1298:1180-1298:11c2
 */

void __stdcall16far FUN_1298_10b4(undefined4 *param_1,undefined4 *param_2,char *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 uVar9;
  int local_c;
  int local_8;
  undefined4 local_6;
  
  local_c = 1000;
  local_8 = 0;
  local_6 = (undefined4 *)0x0;
  if ((3 < DAT_1610_2d30) || ((DAT_1610_2d30 == 3 && (0x94 < DAT_1610_2d31)))) {
    local_c = 4000;
  }
  if (DAT_1610_13f8 != 0) {
    local_c = local_c + DAT_1610_2dc4;
  }
  uVar8 = 0;
  uVar9 = DAT_1610_2d20;
  iVar4 = FINDRESOURCE(unaff_CS,0x2c0,0x1608,local_c,0);
  if (iVar4 != 0) {
    uVar8 = DAT_1610_2d20;
    local_8 = LOADRESOURCE((uint *)&UINT_1610_1740,iVar4);
  }
  if (local_8 != 0) {
    local_6 = (undefined4 *)LOCKRESOURCE((uint *)&UINT_1610_1740,local_8,uVar8,uVar9);
  }
  pcVar7 = (char *)param_3;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  if (local_6._2_2_ == 0 && (undefined4 *)local_6 == (undefined4 *)0x0) {
    *(undefined4 *)param_3 = s_System_1610_00a2._0_4_;
    *(undefined2 *)(pcVar7 + 4) = s_System_1610_00a2._4_2_;
    pcVar7[6] = s_System_1610_00a2[6];
    *param_2 = 0xfffffff4;
    *param_1 = 0;
  }
  else {
    puVar1 = (undefined4 *)local_6 + param_4 * 0xc;
    puVar6 = puVar1;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      pcVar3 = pcVar7;
      pcVar7 = pcVar7 + 4;
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      *(undefined4 *)pcVar3 = *puVar2;
    }
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar1 + 10);
    *param_2 = *local_6;
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar1 + 0xb);
    *param_1 = puVar1[0xb];
  }
  if (local_6 != (undefined4 *)0x0) {
    GLOBALUNLOCK((uint *)&UINT_1610_1740,local_8);
  }
  if (iVar4 != 0) {
    FREERESOURCE((uint *)&UINT_1610_1740,local_8);
  }
  return;
}


