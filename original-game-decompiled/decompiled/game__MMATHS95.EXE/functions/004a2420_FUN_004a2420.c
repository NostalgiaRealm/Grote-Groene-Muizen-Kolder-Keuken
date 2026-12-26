
/* ==== FUN_004a2420 @ 004a2420 ==== 
 * signature: short __stdcall FUN_004a2420(undefined4 param_1, uint * param_2)
 * body: 004a2420-004a2652
 */

short FUN_004a2420(int param_1,uint *param_2)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined3 extraout_var;
  short local_6;
  short sStack_4;
  short sStack_2;
  
  if ((short)param_1 < 1) {
    return -0x32;
  }
  if (*(short *)(*(int *)*DAT_005125f0 + 8) < (short)param_1) {
    return -0x32;
  }
  if (param_1 < 0x10000) {
    return -0x32;
  }
  if (param_1._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166)) {
    if (*(short *)((int)param_2 + 2) == 0) {
      *(undefined2 *)((int)param_2 + 2) = 1;
      uVar4 = FUN_004a2330(*param_2);
      *param_2 = uVar4;
    }
    else {
      FUN_0042fbf0(*param_2);
      if (DAT_005125be != 0) {
        return DAT_005125be;
      }
      FUN_00426ad0(*param_2,0xc);
    }
    uVar5 = FUN_0042f870(*param_2);
    if ((char)uVar5 != '\0') {
      bVar1 = FUN_00407fb0(param_1,&local_6);
      if (bVar1) {
        FUN_00407db0(param_1,0);
        iVar6 = FUN_004010c0(param_1);
        piVar7 = (int *)FUN_004010c0(*param_2);
        *(undefined1 *)((int)piVar7 + 0xe) = *(undefined1 *)(iVar6 + 0xe);
        uVar5 = FUN_00407c40(*param_2,0xf,iVar6,(int)(short)param_1 << 0x10 | (int)param_1._2_2_);
        if (((short)uVar5 == 0) && (iVar6 = FUN_0040b790(iVar6,1), iVar6 != 0)) {
          uVar8 = FUN_0041ba40(DAT_005125f0,param_1);
          sVar3 = (short)uVar8;
          sStack_2 = (short)((uint)uVar8 >> 0x10);
          sStack_4 = sVar3;
          if ((((sVar3 < 1) ||
               (((*(short *)(*(int *)*DAT_005125f0 + 8) < sVar3 || (sStack_2 < 1)) ||
                (*(short *)(*DAT_0051a670 + 0xe +
                           *(short *)(*(int *)*DAT_005125f0 + 8 + sVar3 * 0x18) * 0x166) < sStack_2)
                ))) || (bVar1 = FUN_00407b20(uVar8,0), CONCAT31(extraout_var,bVar1) != 0)) &&
             ((sVar3 != -1 || (0 < sStack_2)))) {
            uVar8 = FUN_0042d990();
            uVar4 = *param_2;
          }
          else {
            uVar8 = CONCAT22(sStack_2,sStack_4);
            uVar4 = *param_2;
          }
          FUN_004a3000(DAT_005125f0,uVar4,uVar8);
        }
        FUN_00407db0(param_1,local_6);
        cVar2 = FUN_00414b80(piVar7);
        if (cVar2 != '\0') {
          *(byte *)(piVar7 + 3) = *(byte *)(piVar7 + 3) & 0xfb;
          FUN_00407db0(*param_2,1);
        }
        return (short)uVar5;
      }
      FUN_0042a410(*param_2);
      return -0x6c;
    }
    return DAT_005125be;
  }
  return -0x32;
}


