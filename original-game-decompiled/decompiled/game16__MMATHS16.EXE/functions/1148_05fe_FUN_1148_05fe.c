
/* ==== FUN_1148_05fe @ 1148:05fe ==== 
 * signature: undefined __stdcall16far FUN_1148_05fe(void)
 * body: 1148:05fe-1148:063c;1148:067e-1148:0730;1148:0732-1148:0752;1148:0754-1148:0780;1148:0782-1148:07a2;1148:07a4-1148:07c8;1148:07ca-1148:0814;1148:0816-1148:0859
 */

void __stdcall16far FUN_1148_05fe(undefined4 param_1,char param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined2 unaff_SS;
  int iVar5;
  undefined2 uVar6;
  undefined1 local_1a [6];
  undefined1 local_14 [2];
  undefined1 local_12 [4];
  undefined4 local_e;
  undefined1 local_a [4];
  undefined2 local_6 [2];
  
  uVar6 = (undefined2)((ulong)param_4 >> 0x10);
  cVar2 = FUN_1090_02c6(local_6,unaff_SS,(undefined4 *)param_4,uVar6);
  if (cVar2 == '\0') {
    return;
  }
  cVar2 = FUN_1148_085a(local_6[0]);
  if (cVar2 == '\0') {
    return;
  }
  iVar5 = (int)param_1;
  switch(param_3) {
  case 6:
    if (param_2 == '\0') {
      FUN_1570_09fa(local_14,unaff_SS,local_6[0]);
      FUN_1540_0baa(local_14,unaff_SS,iVar5,param_1._2_2_);
    }
    else {
      cVar2 = FUN_1540_0dae(local_14,unaff_SS,iVar5,param_1._2_2_);
      if (cVar2 != '\0') {
        FUN_1570_0a42(local_14,unaff_SS,local_6[0]);
      }
    }
    break;
  case 0xf:
  case 0x10:
  case 0x14:
  case 0x15:
    cVar2 = FUN_1570_0cac(local_6[0]);
    if (cVar2 == '\0') {
      uVar1 = ((undefined4 *)param_4)[1];
      FUN_1500_64c2((int)*param_4,(int)((ulong)*param_4 >> 0x10),(int)uVar1,
                    (int)((ulong)uVar1 >> 0x10),0x34);
      return;
    }
    if (param_3 == 0xf) {
      FUN_1540_0ad4(iVar5,param_1._2_2_,param_2,0xf,local_6[0],local_6[1]);
      return;
    }
  default:
    if (param_2 == '\0') {
      uVar6 = 0;
      puVar4 = (undefined1 *)(iVar5 + 4);
      unaff_SS = param_1._2_2_;
    }
    else {
      cVar2 = FUN_1090_02c6(local_a,unaff_SS,iVar5,param_1._2_2_);
      if (cVar2 == '\0') {
        return;
      }
LAB_1148_0836:
      uVar6 = 1;
      puVar4 = local_a;
    }
    FUN_1148_09ec(puVar4,unaff_SS,param_3,uVar6,local_6[0]);
    break;
  case 0x21:
    if (param_2 == '\0') {
      FUN_1578_04ae(local_12,unaff_SS,local_6[0]);
      FUN_1500_36ac(iVar5,param_1._2_2_,local_12,unaff_SS);
      return;
    }
    cVar2 = FUN_1500_3662(local_12,unaff_SS,iVar5,param_1._2_2_);
    if (cVar2 != '\0') {
      FUN_1578_0402(local_12,unaff_SS,local_6[0]);
      return;
    }
    break;
  case 0x22:
    if (param_2 == '\0') {
      FUN_1578_035c(local_1a,unaff_SS,local_6[0]);
      FUN_1500_2f92(iVar5,param_1._2_2_,local_1a,unaff_SS);
      return;
    }
    cVar2 = FUN_1500_2f48(local_1a,unaff_SS,iVar5,param_1._2_2_);
    if (cVar2 != '\0') {
      FUN_1578_0138(local_1a,unaff_SS,local_6[0]);
      return;
    }
    break;
  case 0x25:
    if (param_2 == '\0') {
      FUN_1148_09ec((undefined4 *)(iVar5 + 4),param_1._2_2_,4,0,local_6[0]);
      uVar1 = *(undefined4 *)(iVar5 + 4);
      puVar3 = (undefined4 *)FUN_1558_020c(local_12,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
      local_e = *puVar3;
      FUN_11f8_16e8(iVar5,param_1._2_2_,&local_e,unaff_SS);
      return;
    }
    cVar2 = FUN_1090_02c6(local_a,unaff_SS,iVar5,param_1._2_2_);
    if (cVar2 == '\0') {
      return;
    }
    param_3 = 4;
    goto LAB_1148_0836;
  }
  return;
}


