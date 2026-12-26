
/* ==== FUN_1008_c398 @ 1008:c398 ==== 
 * signature: undefined __cdecl16far FUN_1008_c398(void)
 * body: 1008:c398-1008:c42e
 */

undefined2 __cdecl16far FUN_1008_c398(undefined2 param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  undefined1 local_3c [16];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  byte local_1c;
  undefined2 local_18;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_8 = 0;
  local_a = 0;
  uVar2 = 0;
  local_6 = GLOBALDOSALLOC(unaff_CS,0x1a);
  if (local_6 == 0) {
    return 0;
  }
  FUN_1000_05fe(local_3c);
  local_20 = 0x440d;
  local_1e = 0;
  local_2c = param_1;
  local_2a = 0;
  local_24 = 0x866;
  local_22 = 0;
  local_18 = local_6._2_2_;
  iVar1 = FUN_1010_3510(0x21,local_3c);
  if ((iVar1 != 0) && ((local_1c & 1) == 0)) {
    local_a = *(undefined2 *)0x2;
    local_8 = *(undefined2 *)0x4;
  }
  GLOBALDOSFREE(0x1010,(undefined2)local_6,uVar2);
  return local_a;
}


