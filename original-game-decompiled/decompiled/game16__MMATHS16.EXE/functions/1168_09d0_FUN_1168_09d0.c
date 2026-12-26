
/* ==== FUN_1168_09d0 @ 1168:09d0 ==== 
 * signature: undefined __stdcall16far FUN_1168_09d0(void)
 * body: 1168:09d0-1168:0a2a;1168:0a2c-1168:0af4
 */

void __stdcall16far
FUN_1168_09d0(int *param_1,undefined2 param_2,int *param_3,undefined4 param_4,undefined4 param_5,
             int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  undefined1 local_a [4];
  undefined4 local_6;
  
  iVar7 = (int)((ulong)param_4 >> 0x10);
  iVar4 = (int)param_4;
  uVar10 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1450 + iVar4 + param_7 * 0xc);
  iVar6 = *(int *)((int)(undefined2 *)&DAT_1610_1452 + iVar4 + param_7 * 0xc);
  local_6 = uVar10;
  if (iVar6 != 0) {
    iVar2 = (int)uVar10;
    if ((param_1[1] == 0) || ((*param_1 == iVar2 && (param_1[1] == iVar6)))) {
      uVar8 = (undefined2)((ulong)param_3 >> 0x10);
      piVar5 = (int *)param_3;
      *(undefined4 *)(piVar5 + 2) = param_5;
      *(undefined4 *)(piVar5 + 8) = param_4;
      piVar5[0xb] = param_6;
      piVar5[0xc] = param_7;
      *param_3 = iVar4 + param_7 * 0x18 + 0x5e8;
      piVar5[1] = iVar7;
      piVar5[10] = 0x10;
      (piVar5 + 6)[0] = 0;
      (piVar5 + 6)[1] = 0;
      if (0 < iVar2) {
        uVar9 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
        iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
        if (((iVar2 <= *(int *)(iVar6 + 8)) &&
            (local_6._2_2_ = (int)((ulong)uVar10 >> 0x10), iVar1 = local_6._2_2_, 0 < local_6._2_2_)
            ) && (local_6._2_2_ <=
                  *(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar2 * 0x18 + iVar6 + 8) * 0x166 + 0xe)))
        {
          uVar10 = FUN_1010_0122(iVar2,iVar1);
          piVar5[6] = (int)uVar10;
          piVar5[7] = (int)((ulong)uVar10 >> 0x10);
          uVar10 = local_6;
        }
      }
      local_6 = uVar10;
      piVar5[4] = param_7 * 8 + iVar4 + 0xac8;
      piVar5[5] = iVar7;
      FUN_1010_0eb0(piVar5,uVar8);
    }
    else {
      puVar3 = (undefined4 *)FUN_1010_0024(local_a,0);
      local_6 = *puVar3;
    }
  }
  *(undefined4 *)param_1 = local_6;
  return;
}


