
/* ==== FUN_1010_4caa @ 1010:4caa ==== 
 * signature: undefined __cdecl16far FUN_1010_4caa(void)
 * body: 1010:4caa-1010:4e6c
 */

uint __cdecl16far
FUN_1010_4caa(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined1 *param_7,undefined2 param_8,
             undefined1 *param_9,undefined2 param_10,undefined1 *param_11,undefined2 param_12,
             undefined2 param_13,undefined2 param_14,undefined2 *param_15)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_302 [244];
  undefined1 local_20e [12];
  undefined1 local_202 [244];
  undefined1 local_10e [12];
  undefined1 local_102 [244];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  uint local_6;
  undefined2 local_4;
  
  if (param_1 != 0) {
    local_e = *param_15;
    local_c = 0;
    _WSPRINTF();
    uVar4 = extraout_DX;
    iVar1 = FUN_1010_41aa(local_10e);
    if (iVar1 == 0) {
      FUN_1010_3fea(local_10e);
      puVar2 = local_10e;
    }
    else {
      FUN_1010_585c(local_20e);
      puVar2 = local_20e;
    }
    local_a = FUN_1008_c0ee(puVar2);
    local_8 = uVar4;
    local_6 = _WOWCALLPROC32(DAT_1018_099c,DAT_1018_099e,0x7f,0,8,0,param_2,0,param_3,param_4,
                             local_a,uVar4,param_7,param_8,param_9,param_10,param_11,param_12,
                             param_13,param_14,&local_e);
    if ((iVar1 != 0) && (local_4 = uVar4, iVar1 = FUN_1010_3c36(local_20e), iVar1 != 0)) {
      local_6 = local_6 | 0x80;
    }
    return local_6;
  }
  if (DAT_1018_0456 != 0) {
    LSTRCPY(unaff_CS,param_7,param_8,local_102);
    FUN_1010_3fea(local_102);
    param_7 = local_102;
    LSTRCPY(0x1010,param_9,param_10,local_202);
    FUN_1010_3fea(local_202);
    param_9 = local_202;
    LSTRCPY(0x1010,param_11,param_12,local_302);
    unaff_CS = 0x1010;
    FUN_1010_3fea(local_302);
    param_11 = local_302;
    param_8 = unaff_SS;
    param_10 = unaff_SS;
    param_12 = unaff_SS;
  }
  uVar3 = VERINSTALLFILE(unaff_CS,(undefined2 *)param_15,param_15._2_2_,param_13,param_14,param_11,
                         param_12,param_9,param_10,param_7,param_8,param_5,param_6,param_3,param_4);
  return uVar3;
}


