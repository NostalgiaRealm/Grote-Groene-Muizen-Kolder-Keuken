
/* ==== FUN_13c0_229a @ 13c0:229a ==== 
 * signature: undefined __stdcall16far FUN_13c0_229a(void)
 * body: 13c0:229a-13c0:2504
 */

void __stdcall16far
FUN_13c0_229a(undefined4 *param_1,char param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 local_26;
  int local_22;
  int local_20;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12 [3];
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  FUN_13c0_2506(*(undefined2 *)((int)puVar4[4] + 0x16f4),*(undefined2 *)(puVar4 + 6),param_3,param_4
               );
  FUN_13a8_0e30(&local_22,unaff_SS,puVar4[2],puVar4[3]);
  FUN_1048_07ca(CONCAT22((int)((ulong)*param_3 >> 0x10),(int)*param_3 + 0x26),&local_22,unaff_SS);
  cVar2 = FUN_1050_2096();
  if (cVar2 != '\0') {
    FUN_13c0_03b0(puVar4[2],&local_22,unaff_SS,*(undefined4 *)0x9152,param_3,param_4);
  }
  if (puVar4[3] != 0) {
    if (param_2 == '\0') {
      cVar2 = FUN_1050_2096();
      if (cVar2 == '\0') {
        param_2 = '\0';
        goto LAB_13c0_234e;
      }
    }
    param_2 = '\x01';
  }
LAB_13c0_234e:
  if (*(char *)((int)*param_3 + 6) == '\0') {
    if (param_2 == '\0') {
      puVar10 = (undefined4 *)CONCAT22(param_4,param_3);
      uVar7 = FUN_1190_09fe(0x9172,0x1608);
      FUN_13c0_0242(puVar4[2],uVar7,puVar10);
    }
    else {
      FUN_13c0_253e(param_3,param_4);
    }
  }
  if (param_2 == '\0') {
    cVar2 = FUN_1050_2096();
    local_6 = (int *)CONCAT13(cVar2 == '\0',(undefined3)local_6);
    local_a = *param_1;
    if (*(long *)((int)*param_3 + 0x44) != 0) {
      lVar8 = FUN_15b0_1b69(*(undefined4 *)((int)*param_3 + 0x44));
      if ((lVar8 != 0) && (*(char *)((int)*param_3 + 0x4e) != '\x02')) {
        *(undefined1 *)((int)*param_3 + 0x4e) = 0;
        piVar9 = (int *)*(undefined4 *)((int)*param_3 + 0x44);
        iVar1 = *piVar9;
        local_c = ((int *)piVar9)[1];
        FUN_1060_0f32(0x9172,0x1608);
        FUN_1040_0f0c();
        FUN_1018_039a();
        FUN_1010_0546(local_12,unaff_SS);
        if (local_6._3_1_ == '\0') {
          piVar9 = (int *)CONCAT22(local_c,(int *)(iVar1 + 6));
        }
        else {
          local_6 = (int *)puVar4[2];
          local_26 = (int *)CONCAT22(local_c,(int *)(iVar1 + 6));
          piVar3 = (int *)local_6;
          local_18 = (*(int *)(iVar1 + 8) + piVar3[1]) - local_20;
          uVar6 = (undefined2)((ulong)local_6 >> 0x10);
          local_1a = (*local_26 + *local_6) - local_22;
          local_14 = (piVar3[3] - piVar3[1]) + local_18;
          local_16 = (piVar3[2] - *local_6) + local_1a;
          piVar9 = (int *)CONCAT22(unaff_SS,&local_1a);
        }
        FUN_1498_0fa4(0,*(byte *)((int)local_a + 1) & 0x3f,puVar4[2],piVar9,local_12[0] + 2,
                      CONCAT22(local_c,iVar1));
        FUN_1040_0edc();
        FUN_1060_0e72(0x9172,0x1608);
        *(undefined1 *)((int)*param_3 + 0x4e) = 1;
      }
    }
  }
  return;
}


