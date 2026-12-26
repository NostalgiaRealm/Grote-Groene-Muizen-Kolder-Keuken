
/* ==== FUN_11f0_0d3a @ 11f0:0d3a ==== 
 * signature: undefined __stdcall16far FUN_11f0_0d3a(void)
 * body: 11f0:0d3a-11f0:0dd0
 */

void __stdcall16far FUN_11f0_0d3a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_1010_0546(&local_a,unaff_SS);
  FUN_1010_0592(*(undefined4 *)0x9152);
  puVar1 = (undefined4 *)FUN_1010_0000();
  local_6 = *puVar1;
  if ((int)local_6 == param_1) {
    puVar1 = (undefined4 *)FUN_1010_0000();
    local_6 = *puVar1;
    if (*(int *)((int)puVar1 + 2) == param_2) {
      DAT_1610_00d0 = 1;
      goto LAB_11f0_0da4;
    }
  }
  DAT_1610_00d0 = 0;
LAB_11f0_0da4:
  FUN_11f0_0380(param_3,param_4);
  if ((DAT_1610_0cb3 == '\0') && (DAT_1610_0cb0 != '\0')) {
    FUN_1228_08be();
  }
  FUN_1010_0592(local_a);
  return;
}


