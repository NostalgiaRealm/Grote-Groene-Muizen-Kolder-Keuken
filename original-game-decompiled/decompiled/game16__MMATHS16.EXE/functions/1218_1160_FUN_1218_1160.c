
/* ==== FUN_1218_1160 @ 1218:1160 ==== 
 * signature: undefined __stdcall16far FUN_1218_1160(void)
 * body: 1218:1160-1218:1186;1218:11ce-1218:1220;1218:1222-1218:1230;1218:1232-1218:1292;1218:1294-1218:12ee;1218:12f0-1218:1310;1218:1312-1218:133c;1218:133e-1218:134c;1218:134e-1218:135c;1218:135e-1218:1378;1218:137a-1218:13ac;1218:13ae-1218:13e5
 */

void __stdcall16far FUN_1218_1160(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined4 local_4a;
  undefined4 local_46 [6];
  undefined1 local_2e [36];
  long local_a;
  undefined4 *local_6;
  
  puVar6 = (undefined4 *)*param_1;
  iVar3 = ((int *)param_1)[1];
  switch(((int *)param_1)[4]) {
  case 0:
    local_a = *(long *)((int *)param_1 + 0xb);
    if (0xe < local_a) {
      local_a = 0xe;
    }
    local_4a = (undefined4 *)CONCAT22(iVar3,puVar6);
    DAT_1610_2d6a = FUN_1078_1d74(local_a,puVar6 + 6,iVar3,*(undefined4 *)((int *)param_1 + 5));
    FUN_12c8_05b6(local_4a);
    break;
  case 1:
    ((int *)param_1 + 0xd)[0] = 0xe;
    ((int *)param_1 + 0xd)[1] = 0;
    break;
  case 2:
    puVar7 = local_46;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar6;
      puVar6 = puVar6 + 1;
      *puVar2 = *puVar1;
    }
    local_6 = local_46;
    FUN_12c8_05b6(local_6,unaff_SS);
    DAT_1610_2d6a = FUN_1410_037c(0xe,local_2e,unaff_SS,*(undefined4 *)((int *)param_1 + 5));
    break;
  default:
    FUN_1050_248e((int *)param_1,param_1._2_2_);
    break;
  case 5:
    FUN_1218_0dba((int *)param_1,param_1._2_2_);
    goto LAB_1218_127f;
  case 7:
  case 9:
    break;
  case 8:
    FUN_1218_0dba((int *)param_1,param_1._2_2_);
    *(long *)((int *)param_1 + 0xd) = (long)DAT_1610_2d6a;
LAB_1218_127f:
    if (DAT_1610_2d6a != 0) {
      *(byte *)(puVar6 + 3) = *(byte *)(puVar6 + 3) | 0x40;
    }
    break;
  case 10:
    *(undefined4 *)((int *)param_1)[5] = 0x4d4f5649;
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0;
    ((int *)param_1)[0xe] = 0;
    ((int *)param_1)[0xd] = 0;
    break;
  case 0xb:
    ((int *)param_1 + 0xd)[0] = 0x5649;
    ((int *)param_1 + 0xd)[1] = 0x4d4f;
    break;
  case 0xd:
    FUN_1048_05e2(*(undefined4 *)((int *)param_1 + 2));
    FUN_12c8_0000((int *)param_1,param_1._2_2_);
    *(byte *)((int)puVar6 + 0xd) = *(byte *)((int)puVar6 + 0xd) & 0xf7;
    break;
  case 0xf:
    FUN_13e0_0e10((int *)param_1,param_1._2_2_);
    *(undefined4 *)((int)puVar6 + 0x26) = 0;
    *(undefined4 *)((int)puVar6 + 0x2a) = 0;
    break;
  case 0x10:
    FUN_13e8_12a2((int *)param_1,param_1._2_2_);
    return;
  case 0x11:
    FUN_13e8_12f0((int *)param_1,param_1._2_2_);
    return;
  case 0x15:
    FUN_13e8_0000((int *)param_1,param_1._2_2_);
    return;
  case 0x16:
    uVar8 = FUN_13e8_0634(puVar6 + 6,iVar3);
    ((int *)param_1)[0xd] = (int)uVar8;
    ((int *)param_1)[0xe] = (int)((ulong)uVar8 >> 0x10);
    return;
  case 0x17:
    puVar6 = (undefined4 *)((int *)param_1)[0xb];
    iVar3 = ((int *)param_1)[0xc];
    iVar5 = *param_1;
    iVar4 = ((int *)param_1)[1];
    *puVar6 = *(undefined4 *)(iVar5 + 0x18);
    puVar6[1] = *(undefined4 *)(iVar5 + 0x1c);
    ((int *)param_1 + 0xd)[0] = 0;
    ((int *)param_1 + 0xd)[1] = 0;
    return;
  case 0x22:
    FUN_10b8_0000((int *)param_1,param_1._2_2_);
    if (*(long *)((int *)param_1 + 0xd) == -0x7ffbf82b) {
      uVar8 = FUN_13e8_1372(*(undefined4 *)((int *)param_1 + 5),*(undefined4 *)((int *)param_1 + 2))
      ;
      ((int *)param_1)[0xd] = (int)uVar8;
      ((int *)param_1)[0xe] = (int)((ulong)uVar8 >> 0x10);
    }
  }
  return;
}


