
/* ==== FUN_0049d620 @ 0049d620 ==== 
 * signature: undefined __stdcall FUN_0049d620(uint * param_1, uint param_2, int * param_3, undefined4 * param_4, int * param_5, undefined4 * param_6, short param_7)
 * body: 0049d620-0049d87a
 */

void FUN_0049d620(uint *param_1,uint param_2,int *param_3,undefined4 *param_4,int *param_5,
                 undefined4 *param_6,short param_7)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 local_80;
  undefined4 local_7c;
  short local_78;
  short local_76;
  ushort local_70 [4];
  short local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62;
  short local_60;
  short local_5e;
  code *local_4c;
  short local_3e;
  short local_3c;
  uint local_3a;
  uint local_36;
  undefined2 *local_26;
  undefined2 local_1e;
  undefined2 local_18;
  int local_16;
  undefined2 local_12;
  int local_10;
  undefined2 local_c;
  
  local_80 = *param_6;
  local_7c = param_6[1];
  if ((param_1 != (uint *)0x0) && (param_5 != (int *)0x0)) {
    if (param_7 == 0x20) {
      local_3c = 0xf - (*(ushort *)**(undefined4 **)(DAT_00510f1a + 8) >> 0xc);
    }
    else {
      local_3c = 0;
    }
    local_3a = param_2;
    if (param_2 == 0) {
      local_36 = 0;
    }
    else {
      local_36 = (((param_2 & 0xf80000) >> 3 | param_2 & 0xf800) >> 3 | param_2 & 0xf8) >> 3;
    }
    iVar1 = FUN_0049d0b0(param_5,(int)&local_68,1,(undefined4 *)&local_78);
    if ((iVar1 != 0) &&
       (iVar1 = FUN_0049d0b0(param_3,(int)&local_68,0,(undefined4 *)local_70), iVar1 != 0)) {
      puVar2 = (undefined2 *)FUN_00401360(param_1);
      local_68 = 0;
      local_66 = *puVar2;
      local_64 = 0;
      local_62 = puVar2[1];
      FUN_0049d400(&local_68,param_4,local_70,(short *)&local_80,&local_78);
      local_4c = FUN_0049caf0;
      if (local_5e != 0x10) {
        local_4c = FUN_0049c9c0;
      }
      if (local_60 != 0) {
        local_1e = 0;
      }
      local_18 = 0;
      local_76 = local_80._2_2_ - local_76;
      if (local_76 < 0) {
        local_76 = 0;
      }
      local_78 = (short)local_80 - local_78;
      if (local_78 < 0) {
        local_78 = 0;
      }
      iVar1 = (int)local_76 * (int)local_5e;
      local_16 = local_16 +
                 (int)local_78 * (int)local_3e + ((int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3);
      if (local_5e < 8) {
        local_12 = (undefined2)((int)local_76 % (int)(8 / (longlong)(int)local_5e));
      }
      else {
        local_12 = 0;
      }
      local_c = local_12;
      local_26 = puVar2 + 3;
      local_10 = local_16;
      FUN_0049cfa0(&local_68);
      FUN_00401390(param_1);
    }
    FUN_0049d3c0((int)param_3,(int)&local_68,0);
    FUN_0049d3c0((int)param_5,(int)&local_68,1);
  }
  return;
}


