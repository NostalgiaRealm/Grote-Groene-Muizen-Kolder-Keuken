
/* ==== FUN_13f0_0e58 @ 13f0:0e58 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0e58(void)
 * body: 13f0:0e58-13f0:0e74;13f0:0eca-13f0:1004;13f0:1006-13f0:1026;13f0:1028-13f0:1030;13f0:1032-13f0:10aa;13f0:10ac-13f0:10e4;13f0:10e6-13f0:1166;13f0:1168-13f0:117c;13f0:117e-13f0:11bc
 */

undefined4 * __stdcall16far FUN_13f0_0e58(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 local_12;
  undefined4 local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  puVar4 = (undefined4 *)param_1;
  switch(*(undefined2 *)((undefined4 *)param_1 + 2)) {
  case 0:
    puVar4 = (undefined4 *)FUN_13f0_045c((undefined4 *)param_1,param_1._2_2_);
    break;
  case 1:
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = 0x22;
    goto LAB_13f0_11b1;
  case 2:
    puVar4 = (undefined4 *)FUN_13f0_040e((undefined4 *)param_1,param_1._2_2_);
    break;
  case 3:
    puVar4 = (undefined4 *)
             FUN_13f0_0704(*(undefined4 *)((int)(undefined4 *)param_1 + 10),(undefined4 *)param_1,
                           param_1._2_2_);
    break;
  case 4:
    puVar4 = (undefined4 *)
             FUN_13f0_0654(*(undefined4 *)((int)(undefined4 *)param_1 + 10),(undefined4 *)param_1,
                           param_1._2_2_);
    break;
  default:
    puVar4 = (undefined4 *)FUN_1050_248e(param_1);
    break;
  case 7:
    puVar4 = (undefined4 *)FUN_13f0_0610((undefined4 *)param_1,param_1._2_2_);
    break;
  case 8:
    puVar4 = (undefined4 *)FUN_13f0_03ea((undefined4 *)param_1,param_1._2_2_);
    break;
  case 9:
    puVar4 = (undefined4 *)FUN_13f0_0644((undefined4 *)param_1,param_1._2_2_);
    break;
  case 10:
    puVar4 = (undefined4 *)FUN_13f0_036c((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0xb:
    puVar4 = (undefined4 *)FUN_13f0_03fa((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0xc:
    puVar4 = (undefined4 *)FUN_13f0_0634((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0xd:
    puVar4 = (undefined4 *)FUN_13f0_0202((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0xe:
    puVar4 = (undefined4 *)FUN_13f0_0536((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0xf:
    puVar4 = (undefined4 *)FUN_13f0_0280((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x10:
    puVar4 = (undefined4 *)FUN_13f0_0364((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x11:
    puVar4 = (undefined4 *)FUN_13f0_0368((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x12:
    puVar4 = (undefined4 *)FUN_13f0_05f0((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x13:
    puVar4 = (undefined4 *)FUN_13f0_0600((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x14:
    puVar4 = (undefined4 *)FUN_13f0_017a((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x15:
    puVar4 = (undefined4 *)FUN_13f0_017e((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x16:
    puVar4 = (undefined4 *)FUN_13f0_0620((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x17:
    puVar4 = (undefined4 *)FUN_13f0_07f6((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x18:
    puVar4 = (undefined4 *)FUN_13f0_027c((undefined4 *)param_1,param_1._2_2_);
    break;
  case 0x19:
    puVar4 = (undefined4 *)FUN_13f0_0630((undefined4 *)param_1,param_1._2_2_);
    return puVar4;
  case 0x1a:
    puVar4 = (undefined4 *)
             (*(int *)((int)(undefined4 *)param_1 + 10) - 3U | *(uint *)((undefined4 *)param_1 + 3))
    ;
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined4 *)((int)(undefined4 *)param_1 + 0x1a) = 0;
      return puVar4;
    }
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = 1;
    puVar4 = (undefined4 *)0x0;
    goto LAB_13f0_11b1;
  case 0x1e:
    puVar4 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if ((*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf444)) {
      puVar8 = (undefined4 *)
               FUN_13f0_0a96(*(undefined4 *)((int)(undefined4 *)param_1 + 10),
                             ((undefined4 *)param_1)[1]);
LAB_13f0_1065:
      *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = (undefined4 *)puVar8;
      *(int *)((undefined4 *)param_1 + 7) = (int)((ulong)puVar8 >> 0x10);
      return (undefined4 *)puVar8;
    }
    break;
  case 0x1f:
    puVar4 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if ((*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf444)) {
      puVar8 = (undefined4 *)
               FUN_13f0_0c24(*(undefined4 *)((int)(undefined4 *)param_1 + 10),
                             ((undefined4 *)param_1)[1]);
      goto LAB_13f0_1065;
    }
    break;
  case 0x22:
    puVar4 = (undefined4 *)FUN_1050_248e((undefined4 *)param_1,param_1._2_2_);
    if (*(long *)((int)(undefined4 *)param_1 + 0x1a) == -0x7ffbf82b) {
      puVar8 = (undefined4 *)
               FUN_13f0_0cd6(*(undefined4 *)((int)(undefined4 *)param_1 + 10),
                             ((undefined4 *)param_1)[1]);
      goto LAB_13f0_1065;
    }
    break;
  case 0x27:
    puVar4 = (undefined4 *)FUN_13f0_087c((undefined4 *)param_1,param_1._2_2_);
    return puVar4;
  case 0x28:
    local_6 = *param_1;
    uVar1 = *(undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 10);
    uVar2 = ((undefined4 *)*(undefined2 *)((int)(undefined4 *)param_1 + 10))[1];
    local_e._0_2_ = (int)uVar2;
    local_12._0_2_ = (int)uVar1;
    local_8 = (int)local_e - (int)local_12;
    local_e._2_2_ = (int)((ulong)uVar2 >> 0x10);
    local_12._2_2_ = (int)((ulong)uVar1 >> 0x10);
    local_a = local_e._2_2_ - local_12._2_2_;
    uVar7 = (undefined2)((ulong)local_6 >> 0x10);
    iVar6 = (int)local_6;
    cVar3 = *(char *)(iVar6 + 0x21);
    if (cVar3 == '\0') {
      iVar6 = -local_12._2_2_;
      iVar5 = -(int)local_12;
      local_12 = uVar1;
      local_e = uVar2;
      FUN_1018_00f6(iVar5,iVar6,&local_12,unaff_SS);
      uVar7 = (undefined2)((ulong)local_6 >> 0x10);
      iVar6 = (int)local_6;
      *(int *)(iVar6 + 0x26) = local_8;
      *(undefined4 *)(iVar6 + 0x10) = local_12;
      *(undefined4 *)(iVar6 + 0x14) = local_e;
      *(undefined4 *)(iVar6 + 0x18) = local_12;
      *(undefined4 *)(iVar6 + 0x1c) = local_e;
    }
    else if (cVar3 == '\x01') {
      if (local_8 < 0x1f) {
        local_8 = 0x1f;
      }
      *(int *)(iVar6 + 0x26) = local_8;
    }
    else if (cVar3 == '\x02') {
      if (local_8 < 2) {
        local_8 = 2;
      }
      *(int *)(iVar6 + 0x26) = local_8;
    }
    *(undefined4 *)((int)(undefined4 *)param_1 + 0x1a) = 1;
    DAT_1610_2a14 = (undefined4 *)((undefined4 *)param_1)[1];
    return (undefined4 *)(undefined4 *)((undefined4 *)param_1)[1];
  case 0x29:
    *(undefined2 *)((int)(undefined4 *)param_1 + 0x1a) = 2;
LAB_13f0_11b1:
    *(undefined2 *)((undefined4 *)param_1 + 7) = 0;
  }
  return puVar4;
}


