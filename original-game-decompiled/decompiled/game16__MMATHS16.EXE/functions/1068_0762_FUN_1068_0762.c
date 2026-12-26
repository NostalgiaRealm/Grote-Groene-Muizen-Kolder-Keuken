
/* ==== FUN_1068_0762 @ 1068:0762 ==== 
 * signature: undefined __stdcall16far FUN_1068_0762(void)
 * body: 1068:0762-1068:07ee;1068:07f0-1068:082b
 */

long __stdcall16far FUN_1068_0762(undefined1 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  int local_c [4];
  int local_4;
  
  piVar1 = (int *)*(undefined4 *)0x87ac;
  local_4 = ((int *)piVar1)[1];
  iVar2 = *piVar1 + param_2 * 0xe;
  local_c[0] = *(int *)(iVar2 + 0x1a);
  if (local_c[0] < 0) {
    lVar3 = FUN_1060_0b22(local_c,unaff_SS,CONCAT11((char)((uint)local_c[0] >> 8),param_1),
                          *(undefined2 *)(iVar2 + 0x18),*(undefined4 *)0x8794);
    if (lVar3 == 0) {
      return 0;
    }
    *(int *)((int)*(undefined4 *)*(undefined4 *)0x87ac + param_2 * 0xe + 0x1a) = local_c[0];
  }
  else {
    piVar1 = (int *)*(undefined4 *)0x8794;
    lVar3 = CONCAT22(((int *)piVar1)[1],*piVar1 + local_c[0] * 0xc + 0x18);
  }
  *(int *)0x8854 = local_c[0];
  return lVar3;
}


