
/* ==== FUN_1010_07d6 @ 1010:07d6 ==== 
 * signature: undefined __stdcall16far FUN_1010_07d6(void)
 * body: 1010:07d6-1010:0808;1010:080a-1010:0876
 */

undefined2 __stdcall16far FUN_1010_07d6(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  local_4 = *(int *)(iVar1 + 10);
  if ((local_4 == *(int *)&DAT_1610_080c) || (*(int *)&DAT_1610_080e == local_4)) {
    if (*(int *)0x7a8 == 0) {
      SETRECTRGN(unaff_CS,*(undefined4 *)(iVar1 + 6),*(undefined4 *)(iVar1 + 2));
    }
    local_4 = *(int *)&DAT_1610_080a;
    uVar2 = 2;
  }
  else {
    uVar2 = 3;
  }
  if ((((*(int *)0x7a8 == 0) && (iVar1 = SELECTCLIPRGN(), iVar1 == 1)) &&
      (GETRGNBOX((uint *)&UINT_1610_1740,&local_c,unaff_SS), local_c == 0)) &&
     (((local_a == 0 && (local_8 == 0)) && (local_6 == 0)))) {
    uVar2 = 1;
  }
  return uVar2;
}


