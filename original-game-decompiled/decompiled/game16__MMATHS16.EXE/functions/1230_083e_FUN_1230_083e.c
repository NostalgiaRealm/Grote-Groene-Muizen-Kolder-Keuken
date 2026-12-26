
/* ==== FUN_1230_083e @ 1230:083e ==== 
 * signature: undefined __stdcall16far FUN_1230_083e(void)
 * body: 1230:083e-1230:086a
 */

uint __stdcall16far FUN_1230_083e(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 unaff_SS;
  undefined4 local_c [2];
  byte local_3;
  
  puVar3 = local_c;
  for (iVar2 = 2; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar2 != 0;
      iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = *(undefined4 *)register0x00000010;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)register0x00000010;
  return CONCAT11(local_3,'\x01' - ((local_3 & 0x80) == 0)) & 0x80ff;
}


