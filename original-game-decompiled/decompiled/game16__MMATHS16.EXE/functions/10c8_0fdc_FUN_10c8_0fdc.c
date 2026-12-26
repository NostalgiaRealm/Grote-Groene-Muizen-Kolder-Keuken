
/* ==== FUN_10c8_0fdc @ 10c8:0fdc ==== 
 * signature: undefined __stdcall16far FUN_10c8_0fdc(void)
 * body: 10c8:0fdc-10c8:1053
 */

int __stdcall16far FUN_10c8_0fdc(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int local_c;
  
  local_c = 0;
  puVar4 = (undefined4 *)FUN_1078_0f16(param_1,param_2);
  uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined4 *)puVar4;
  if ((puVar1[4] != 0) && ((*(byte *)(puVar1 + 3) & 8) == 0)) {
    iVar2 = FUN_1170_017a(*puVar4);
    local_c = (*(code *)*(undefined2 *)(iVar2 + 4))(0x1170,*puVar4,puVar1[4],param_2);
    if ((local_c == 0) && (((int)param_1 != 2 || (param_1._2_2_ != 0)))) {
      puVar1[4] = 0;
    }
  }
  return local_c;
}


