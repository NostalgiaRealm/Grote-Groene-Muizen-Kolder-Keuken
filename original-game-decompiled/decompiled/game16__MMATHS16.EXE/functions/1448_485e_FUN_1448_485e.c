
/* ==== FUN_1448_485e @ 1448:485e ==== 
 * signature: undefined __stdcall16far FUN_1448_485e(void)
 * body: 1448:485e-1448:48ba;1448:48bc-1448:48da
 */

undefined4 __stdcall16far FUN_1448_485e(undefined4 param_1,long param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_46 [56];
  undefined4 local_e;
  undefined2 local_4;
  
  lVar2 = FUN_1450_1022(local_46,unaff_SS,param_3);
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  if (lVar2 == 0) {
    if ((param_2 < 1) || (32000 < param_2)) {
      lVar2 = -0x7ffbf828;
    }
    else {
      puVar1 = (undefined4 *)FUN_1010_0000();
      local_e = *puVar1;
      lVar2 = FUN_1448_4758(0x8000,param_1,local_e);
    }
  }
  local_4 = (undefined2)((ulong)lVar2 >> 0x10);
  FUN_1450_114c(local_46,unaff_SS);
  return CONCAT22(local_4,(int)lVar2);
}


