
/* ==== FUN_1500_2a3c @ 1500:2a3c ==== 
 * signature: undefined __stdcall16far FUN_1500_2a3c(void)
 * body: 1500:2a3c-1500:2a5a;1500:2a5c-1500:2ac1
 */

void __stdcall16far FUN_1500_2a3c(undefined2 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 uStack_e;
  undefined2 local_a [2];
  long local_6;
  
  if (*(int *)0x8784 != 2) {
    FUN_1500_64f4(0x16);
    return;
  }
  cVar1 = FUN_11c0_1010(local_a,unaff_SS,8,2);
  if (cVar1 != '\0') {
    local_6 = FUN_1500_29e0(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),local_a[0]);
    if (-1 < local_6) {
      iVar2 = (int)local_6 * 8 + *param_3;
      local_12 = *(undefined4 *)(iVar2 + 0x14);
      uStack_e = *(undefined4 *)(iVar2 + 0x18);
      FUN_1068_04e0(&local_12,unaff_SS);
      FUN_1060_14ac(&local_12,unaff_SS);
    }
  }
  return;
}


