
/* ==== FUN_14f8_3fc4 @ 14f8:3fc4 ==== 
 * signature: undefined __stdcall16far FUN_14f8_3fc4(void)
 * body: 14f8:3fc4-14f8:40d0;14f8:40d2-14f8:41a0
 */

int __stdcall16far
FUN_14f8_3fc4(undefined4 *param_1,undefined2 param_2,int param_3,undefined4 *param_4)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long local_a;
  long local_6;
  
  if (param_3 == 0) {
    FUN_1120_0a74(((undefined4 *)param_4)[2]);
    local_6 = FUN_1068_0574(((undefined4 *)param_4)[2]);
    param_3 = FUN_1388_1ae2(((undefined4 *)param_4)[4] + local_6 + 4,
                            *(undefined4 *)((int)*param_1 + 0x1c),*param_4);
    if (param_3 == 0) {
      FUN_14f8_3a6c(local_6,(undefined4 *)param_4,param_4._2_2_);
      FUN_1010_0446(0,((undefined4 *)param_4)[2]);
      uVar5 = (undefined2)((ulong)*(undefined4 *)((undefined4 *)param_4)[2] >> 0x10);
      iVar4 = (int)*(undefined4 *)((undefined4 *)param_4)[2];
      lVar1 = *(long *)(iVar4 + 8);
      FUN_10c8_04d2(iVar4,uVar5);
      FUN_1148_1986(lVar1 << 2,4,0x1154,0x1610,
                    CONCAT22((int)((ulong)*(undefined4 *)((undefined4 *)param_4)[2] >> 0x10),
                             (int)*(undefined4 *)((undefined4 *)param_4)[2] + 0x14));
      param_3 = FUN_1388_1b6e(local_6,*(undefined4 *)((undefined4 *)param_4)[2],*param_4);
      FUN_10c8_04d2(*(undefined4 *)((undefined4 *)param_4)[2]);
      FUN_1010_0474(0,((undefined4 *)param_4)[2]);
      if (param_3 == 0) {
        FUN_1120_0a5e(((undefined4 *)param_4)[2]);
        FUN_1388_028e(((undefined4 *)param_4)[1]);
        uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
        iVar4 = (int)*param_1;
        lVar1 = *(long *)(iVar4 + 8);
        iVar4 = *(int *)(iVar4 + 10);
        local_a = 0;
        if ((-1 < iVar4) && ((0 < iVar4 || ((int)lVar1 != 0)))) {
          iVar4 = 0;
          do {
            puVar2 = (undefined4 *)*(long *)((int)*param_1 + iVar4 + 0x60);
            if (((puVar2 != (undefined4 *)0x0) && ((*(byte *)((int)*puVar2 + 0x26) & 0x80) == 0)) &&
               (iVar3 = FUN_14f8_3c70((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_4),
               iVar3 != 0)) break;
            iVar4 = iVar4 + 0xc;
            local_a = local_a + 1;
          } while (local_a < lVar1);
        }
        param_3 = FUN_14f8_39f4();
        if (param_3 == 0) {
          param_3 = FUN_11d8_01d0(*param_4);
        }
      }
    }
  }
  FUN_1058_0a5e(((undefined4 *)param_4)[1]);
  FUN_1058_0a5e(((undefined4 *)param_4)[2]);
  return param_3;
}


