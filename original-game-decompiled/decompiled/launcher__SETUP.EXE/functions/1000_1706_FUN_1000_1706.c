
/* ==== FUN_1000_1706 @ 1000:1706 ==== 
 * signature: undefined __cdecl16near FUN_1000_1706(void)
 * body: 1000:1706-1000:17af
 */

undefined2 __cdecl16near FUN_1000_1706(uint *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  uint local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_8 = DAT_1008_0432;
  local_6 = DAT_1008_0434;
  local_4 = DAT_1008_0422;
  FUN_1000_251a(1,&local_8);
  *param_1 = local_8 & 1;
  FUN_1000_256c(1,&local_8);
  FUN_1000_251a(2,&local_8);
  uVar1 = local_8;
  FUN_1000_256c(2,&local_8);
  DAT_1008_0432 = local_8;
  DAT_1008_0434 = local_6;
  DAT_1008_0422 = local_4;
  uVar1 = uVar1 & 3;
  if (uVar1 == 0) {
    uVar2 = FUN_1000_1f40();
  }
  else if (uVar1 == 1) {
    uVar2 = FUN_1000_2048();
  }
  else if (uVar1 == 2) {
    uVar2 = FUN_1000_215a();
  }
  else {
    uVar2 = 0xfffe;
  }
  return uVar2;
}


