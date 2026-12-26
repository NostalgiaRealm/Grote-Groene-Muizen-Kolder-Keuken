
/* ==== FUN_1090_0b4e @ 1090:0b4e ==== 
 * signature: undefined __stdcall16far FUN_1090_0b4e(void)
 * body: 1090:0b4e-1090:0bb4;1090:0bb6-1090:0c73
 */

uint __stdcall16far
FUN_1090_0b4e(uint param_1,uint param_2,uint param_3,undefined1 *param_4,undefined2 param_5,
             uint *param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_SS;
  bool bVar4;
  undefined4 local_e;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  iVar3 = (int)param_3 >> 0xf;
  if (param_2 == 0) {
    local_6 = *(undefined1 **)param_6;
    FUN_1090_0ec6(param_3,(uint *)param_6,param_6._2_2_,(long)param_7,param_8);
    bVar4 = param_3 != 0;
    uVar1 = -param_3;
    uVar2 = uVar1 + *param_6;
    if (((undefined1 *)uVar2 != (undefined1 *)local_6) ||
       (param_3 = uVar2,
       ((uint)CARRY2(uVar1,*param_6) - (iVar3 + (uint)bVar4)) * 0x1000 + ((uint *)param_6)[1] !=
       local_6._2_2_)) {
LAB_1090_0bad:
      return uVar2 & 0xff00;
    }
  }
  else {
    local_a = 0;
    if (0 < (int)param_2) {
      do {
        local_e = (undefined1 *)CONCAT22(param_5,param_4);
        FUN_1090_0ec6(param_1,&local_e,unaff_SS,(long)param_7,param_8);
        uVar2 = -((int)param_4 - (int)(undefined1 *)local_e);
        if (uVar2 != param_1) goto LAB_1090_0bad;
        local_e = (undefined1 *)CONCAT22(param_5,param_4);
        local_6 = (undefined1 *)
                  CONCAT22((((int)local_a >> 0xf) + (uint)CARRY2(local_a,*param_6)) * 0x1000 +
                           ((uint *)param_6)[1],(undefined1 *)(local_a + *param_6));
        local_8 = param_1;
        uVar2 = param_1;
        if (0 < (int)param_1) {
          do {
            *local_6 = *local_e;
            local_e = (undefined1 *)CONCAT22(local_e._2_2_,(undefined1 *)local_e + 1);
            local_6 = (undefined1 *)
                      CONCAT22(local_6._2_2_ +
                               (((int)param_2 >> 0xf) +
                               (uint)CARRY2((uint)(undefined1 *)local_6,param_2)) * 0x1000,
                               (undefined1 *)local_6 + param_2);
            uVar2 = uVar2 - 1;
          } while (uVar2 != 0);
        }
        local_a = local_a + 1;
      } while ((int)local_a < (int)param_2);
    }
    uVar2 = *param_6;
    *param_6 = *param_6 + param_3;
    ((uint *)param_6)[1] = ((uint *)param_6)[1] + (iVar3 + (uint)CARRY2(uVar2,param_3)) * 0x1000;
  }
  return (uint)CONCAT31((uint3)(byte)(param_3 >> 8),1);
}


