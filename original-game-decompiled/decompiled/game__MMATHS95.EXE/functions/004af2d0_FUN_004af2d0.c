
/* ==== FUN_004af2d0 @ 004af2d0 ==== 
 * signature: undefined4 __stdcall FUN_004af2d0(short param_1, LONG param_2, short * param_3, uint * param_4, int * param_5)
 * body: 004af2d0-004af51f
 */

undefined4 FUN_004af2d0(short param_1,LONG param_2,short *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  short local_c;
  ushort local_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined4 local_4;
  
  local_4 = 0;
  if ((((((-1 < param_1) && (param_3 != (short *)0x0)) && (param_4 != (uint *)0x0)) &&
       ((iVar1 = FUN_00459d80(param_1,param_2,0), iVar1 != -1 &&
        (uVar2 = FUN_00441b80(param_1,&uStack_8,4), uVar2 == 4)))) &&
      ((DAT_00519bbc == CONCAT22(uStack_6,uStack_8) &&
       ((uVar2 = FUN_00441b80(param_1,&uStack_8,4), uVar2 == 4 &&
        (uVar2 = FUN_00441b80(param_1,&uStack_8,4), uVar2 == 4)))))) &&
     (CONCAT22(uStack_6,uStack_8) == DAT_00519bd8)) {
    uVar2 = FUN_00458ff0(param_1,DAT_00519bd0,0);
    uVar3 = FUN_00441b80(param_1,&local_c,2);
    if (uVar3 == 2) {
      *param_3 = local_c;
      if (local_c == 0x11) {
        *param_3 = 1;
        *param_5 = 0x776d69;
      }
      else {
        if (local_c != 1) {
          return local_4;
        }
        *param_5 = 0x6f6f6e;
      }
      uVar3 = FUN_00441b80(param_1,&local_c,2);
      if (uVar3 == 2) {
        param_3[1] = local_c;
        uVar3 = FUN_00441b80(param_1,&uStack_8,4);
        if (uVar3 == 4) {
          *(uint *)(param_3 + 2) = CONCAT22(uStack_6,uStack_8);
          uVar3 = FUN_00441b80(param_1,&uStack_8,4);
          if (uVar3 == 4) {
            *(uint *)(param_3 + 4) = CONCAT22(uStack_6,uStack_8);
            uVar3 = FUN_00441b80(param_1,&local_c,2);
            if (uVar3 == 2) {
              param_3[6] = local_c;
              if (0xe < uVar2) {
                uVar3 = FUN_00441b80(param_1,&local_c,2);
                if (uVar3 != 2) {
                  return local_4;
                }
                param_3[7] = local_c;
                if (0x10 < uVar2) {
                  if (*param_5 == 0x776d69) {
                    param_3[7] = 0x10;
                  }
                  uVar3 = FUN_00441b80(param_1,&local_a,2);
                  if (uVar3 != 2) {
                    return local_4;
                  }
                  uVar3 = FUN_00441b80(param_1,&local_c,2);
                  if (uVar3 != 2) {
                    return local_4;
                  }
                  uVar3 = FUN_004cab70(param_5,param_3[1],CONCAT22(extraout_var,param_3[7]),
                                       *(uint *)(param_3 + 2));
                  *(short *)(param_5 + 1) = (short)uVar3;
                  local_a = local_a - 2;
                  FUN_00459d80(param_1,(uint)local_a,1);
                }
              }
              uVar3 = FUN_00458ff0(param_1,DAT_00519bac,0);
              uVar2 = FUN_004cabc0(param_5,uVar3,CONCAT22((short)(uVar2 >> 0x10),param_3[1]),
                                   CONCAT22(extraout_var_00,param_3[7]),*(uint *)(param_3 + 2));
              if (uVar2 != 0) {
                local_4 = 1;
                *param_4 = uVar2;
              }
            }
          }
        }
      }
    }
  }
  return local_4;
}


