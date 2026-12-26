
/* ==== FUN_1528_0182 @ 1528:0182 ==== 
 * signature: undefined __cdecl16far FUN_1528_0182(void)
 * body: 1528:0182-1528:01c2
 */

void __cdecl16far FUN_1528_0182(void)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  
  local_e = 4;
  local_a = 0;
  iVar1 = FUN_1570_095a();
  if (in_DX != 0 || iVar1 != 0) {
    local_e = 1;
    local_a = CONCAT22(in_DX,iVar1);
  }
  FUN_1060_14ac(&local_e,unaff_SS);
  return;
}


