
/* ==== FUN_15a0_0398 @ 15a0:0398 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0398(void)
 * body: 15a0:0398-15a0:03ea
 */

/* WARNING: Removing unreachable block (ram,0x15a003b8) */

byte __stdcall16far FUN_15a0_0398(int param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  
  uVar1 = FUN_15a0_0074();
  iVar2 = APPENDMENU(unaff_CS,param_1 + 1,param_3,uVar1);
  return -(iVar2 == 0) & 2;
}


