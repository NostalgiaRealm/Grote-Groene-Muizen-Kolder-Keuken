
/* ==== FUN_1118_14be @ 1118:14be ==== 
 * signature: undefined __stdcall16far FUN_1118_14be(void)
 * body: 1118:14be-1118:1512;1118:1514-1118:151d
 */

undefined4 __stdcall16far FUN_1118_14be(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined4 local_16;
  undefined4 uStack_12;
  undefined1 local_e [4];
  undefined4 local_a;
  undefined4 local_6;
  
  local_16 = *param_1;
  uStack_12 = param_1[1];
  lVar1 = FUN_1118_0a72(local_e,unaff_SS,&local_16,unaff_SS,1,0x180);
  if (lVar1 == 0) {
    local_6 = local_a;
    FUN_14f0_005c(local_e,unaff_SS);
    return local_6;
  }
  return 0xffffffff;
}


