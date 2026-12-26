
/* ==== FUN_1240_0018 @ 1240:0018 ==== 
 * signature: undefined __stdcall16far FUN_1240_0018(void)
 * body: 1240:0018-1240:005a;1240:005c-1240:008d
 */

undefined2 __stdcall16far FUN_1240_0018(undefined4 *param_1,byte *param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined1 local_2a [26];
  undefined1 local_10 [8];
  undefined1 local_8 [2];
  int local_6;
  uint local_4;
  
  local_6 = 1;
  FUN_1230_0dbe(local_8,unaff_SS,local_2a,unaff_SS,&local_6,unaff_SS,param_2,param_3);
  if (*param_2 == 0xff) {
    uVar2 = 0xffff;
    do {
      param_2 = param_2 + 1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    } while (*param_2 != 0);
    uVar2 = ~uVar2 - 1;
    local_4 = uVar2;
  }
  else {
    uVar2 = (uint)*param_2;
  }
  if (uVar2 - local_6 == -1) {
    puVar1 = (undefined4 *)FUN_1230_1048(local_10,local_2a,unaff_SS);
    *param_1 = *puVar1;
    ((undefined4 *)param_1)[1] = puVar1[1];
    return 1;
  }
  return 0;
}


