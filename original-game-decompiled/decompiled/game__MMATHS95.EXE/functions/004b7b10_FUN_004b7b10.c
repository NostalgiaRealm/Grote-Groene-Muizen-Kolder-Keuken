
/* ==== FUN_004b7b10 @ 004b7b10 ==== 
 * signature: int __stdcall FUN_004b7b10(undefined4 param_1, int * param_2)
 * body: 004b7b10-004b7d35
 */

int FUN_004b7b10(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined3 extraout_var;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;
  short sVar10;
  undefined1 local_2c;
  int local_28 [10];
  
  iVar7 = 0;
  puVar8 = (uint *)0x0;
  iVar6 = *param_2;
  bVar9 = param_1._2_2_ == 0;
  uVar1 = *(undefined4 *)(iVar6 + 0x12);
  uVar2 = *(undefined4 *)(iVar6 + 0x16);
  iVar6 = *(int *)(iVar6 + 0x1a);
  if (bVar9) {
    sVar10 = 32000;
    uVar3 = FUN_00401030(0);
    uVar4 = FUN_004a2270(uVar3,sVar10);
    param_1._2_2_ = (short)((uint)uVar4 >> 0x10);
    bVar9 = param_1._2_2_ == 0;
    param_1 = uVar4;
    if (bVar9) {
      return -0x7ffbfffe;
    }
  }
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0 < param_1._2_2_)) &&
     ((param_1._2_2_ <=
       *(short *)(*DAT_0051a670 + 0xe +
                 *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166) &&
      (bVar9 = FUN_00407b20(param_1,0), CONCAT31(extraout_var,bVar9) == 0)))) {
    piVar5 = (int *)FUN_004011d0(param_1);
    puVar8 = (uint *)*piVar5;
    if (puVar8 != (uint *)0x0) {
      FUN_004a1e30(piVar5,0,'\0');
    }
    *piVar5 = 0;
    FUN_004a1880(param_1);
  }
  uVar3 = FUN_004a23d0(param_1);
  if ((char)uVar3 == '\0') {
    iVar7 = -0x7ffbfffe;
  }
  else {
    piVar5 = (int *)FUN_004011d0(param_1);
    if (piVar5 == (int *)0x0) {
      iVar7 = -0x7ffbf43b;
    }
    else {
      local_2c = (undefined1)uVar2;
      *(undefined1 *)((int)piVar5 + 0xe) = local_2c;
      *piVar5 = (int)puVar8;
      if (puVar8 != (uint *)0x0) {
        FUN_00431a20(puVar8,9,(void *)0x0,0);
        FUN_00431a20(puVar8,10,(void *)0x0,0);
        FUN_00431a20(puVar8,0xc,(void *)0x0,0);
      }
      FUN_004a9480(local_28,param_2,uVar1,(int)*(short *)(*param_2 + 0x10),iVar6);
      FUN_00407c40(param_1,0,local_28,iVar6);
      iVar6 = *(short *)(*param_2 + 0x10) + iVar6;
      FUN_004a9480(local_28,param_2,uVar1,iVar6,*(int *)(*param_2 + 8) - iVar6);
      if (*(char *)((int)piVar5 + 0xe) == '\v') {
        puVar8 = FUN_004a9900(local_28,0x53435249,0);
        FUN_004a1f00(piVar5,0,puVar8);
        FUN_004a1f00(piVar5,6,(uint *)0x0);
        FUN_0040eb00(puVar8);
      }
      else {
        FUN_00407c40(param_1,3,local_28,1);
      }
      if (DAT_005125be != 0) {
        if (DAT_005125be == 0x10) {
          DAT_005125be = 0;
        }
        else {
          iVar7 = -0x7ffbf442;
        }
      }
      if (iVar7 == 0) {
        *(byte *)((int)piVar5 + 0xd) = *(byte *)((int)piVar5 + 0xd) | 8;
      }
      FUN_004421c0(param_1,0x2005);
    }
  }
  return iVar7;
}


