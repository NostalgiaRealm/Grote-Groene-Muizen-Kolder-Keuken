
/* ==== FUN_14d8_0290 @ 14d8:0290 ==== 
 * signature: undefined __stdcall16far FUN_14d8_0290(void)
 * body: 14d8:0290-14d8:0324
 */

void __stdcall16far FUN_14d8_0290(undefined4 param_1,int *param_2,char param_3)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  int local_14;
  int local_c;
  int local_8;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  local_8 = (int)*(undefined4 *)(*param_2 + 0xc);
  local_c = (int)*(undefined4 *)(*param_2 + 8);
  local_4 = ((-(uint)(param_3 == '\0') & 0xfffe) + 1) * (local_8 - local_c) + local_c + 2;
  if (param_3 != '\0') {
    local_4 = local_4 + (local_8 - local_c) + 2;
  }
  local_14 = (int)*(undefined4 *)*param_2;
  if (local_14 <= local_4) {
    local_14 = local_4;
  }
  iVar1 = FUN_14d8_0134(piVar2,uVar3,local_14);
  FUN_14d8_01fe(param_1,piVar2,uVar3,iVar1,iVar1 >> 0xf);
  return;
}


