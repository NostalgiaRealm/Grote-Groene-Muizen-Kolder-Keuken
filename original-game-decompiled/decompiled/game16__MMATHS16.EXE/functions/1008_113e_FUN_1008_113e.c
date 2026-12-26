
/* ==== FUN_1008_113e @ 1008:113e ==== 
 * signature: undefined __cdecl16far FUN_1008_113e(void)
 * body: 1008:113e-1008:1188;1008:118a-1008:122e;1008:1230-1008:12ea
 */

undefined2 __cdecl16far FUN_1008_113e(char *param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  uint uVar3;
  int *piVar4;
  int unaff_BP;
  undefined4 uVar5;
  undefined1 local_13a [260];
  int local_36;
  uint local_34;
  int local_32;
  char local_1b;
  uint local_1a;
  uint local_18;
  int local_16;
  int local_14;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  iVar1 = FUN_1008_383e((char *)param_1,param_1._2_2_,0x1639,0x1610);
  if (in_DX == 0 && iVar1 == 0) {
    if (((char *)param_1)[1] == ':') {
      if ((*param_1 != '\0') && (((char *)param_1)[2] == '\0')) goto LAB_1008_1164;
      if ((*(byte *)(*param_1 + 0x1529) & 1) == 0) {
        local_32 = (int)*param_1;
      }
      else {
        local_32 = *param_1 + 0x20;
      }
      local_32 = local_32 + -0x60;
    }
    else {
      local_32 = FUN_1008_3328();
    }
    uVar5 = FUN_1008_1a20();
    uVar3 = (uint)((ulong)uVar5 >> 0x10);
    if ((int)uVar5 != 0) {
      local_34 = FUN_1008_383e((char *)param_1,param_1._2_2_,0x163c,0x1610);
      local_34 = uVar3 | local_34;
      if ((((local_34 == 0) || (local_36 = FUN_1008_339c(local_13a), local_34 == 0 && local_36 == 0)
           ) || (iVar1 = FUN_1008_3726(local_36,local_34), iVar1 != 3)) ||
         (iVar1 = FUN_1008_12ec(local_32), iVar1 == 0)) goto LAB_1008_1164;
      local_1b = '\x10';
      local_14 = 0;
      local_16 = 0;
      local_18 = 0x21;
      local_1a = 0;
    }
    uVar2 = (undefined2)((ulong)param_2 >> 0x10);
    piVar4 = (int *)param_2;
    piVar4[1] = 0;
    piVar4[5] = 0;
    piVar4[4] = 0;
    *param_2 = local_32 + -1;
    piVar4[6] = local_32 + -1;
    iVar1 = FUN_1008_105a((int)local_1b,(char *)param_1,param_1._2_2_);
    piVar4[2] = iVar1;
    piVar4[3] = 1;
    piVar4[7] = local_16;
    piVar4[8] = local_14;
    iVar1 = FUN_1008_3740(local_18 >> 9,(local_18 & 0x1e0) >> 5,local_18 & 0x1f,local_1a >> 0xb,
                          (local_1a & 0x7e0) >> 5,(local_1a & 0x1f) * 2);
    piVar4[0xd] = iVar1;
    piVar4[0xe] = local_14;
    piVar4[0xb] = iVar1;
    piVar4[0xc] = local_14;
    piVar4[9] = iVar1;
    piVar4[10] = local_14;
    uVar2 = 0;
  }
  else {
LAB_1008_1164:
    DAT_1610_14d6 = 2;
    uVar2 = 0xffff;
  }
  return uVar2;
}


