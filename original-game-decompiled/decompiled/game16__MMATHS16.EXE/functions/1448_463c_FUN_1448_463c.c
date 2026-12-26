
/* ==== FUN_1448_463c @ 1448:463c ==== 
 * signature: undefined __stdcall16far FUN_1448_463c(void)
 * body: 1448:463c-1448:46b3
 */

long __stdcall16far FUN_1448_463c(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined1 local_148 [262];
  undefined1 local_42 [58];
  undefined2 local_8;
  undefined1 *local_6;
  
  local_6 = (undefined1 *)0x0;
  lVar3 = FUN_1450_1022();
  local_8 = (undefined2)((ulong)lVar3 >> 0x10);
  if (lVar3 == 0) {
    uVar2 = 0;
    if (param_1 != 0) {
      FUN_1450_13ce();
      local_6 = local_148;
      uVar2 = unaff_SS;
    }
    iVar1 = FUN_1488_0e9a(0,local_6,uVar2,*(undefined2 *)((int)param_2 + 4));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0x7de;
      local_8 = 0x8004;
    }
    FUN_1450_114c(local_42,unaff_SS);
    lVar3 = CONCAT22(local_8,uVar2);
  }
  return lVar3;
}


