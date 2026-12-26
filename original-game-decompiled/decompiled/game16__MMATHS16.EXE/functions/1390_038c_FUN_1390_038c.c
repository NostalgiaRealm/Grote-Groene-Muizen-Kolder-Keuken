
/* ==== FUN_1390_038c @ 1390:038c ==== 
 * signature: undefined __stdcall16far FUN_1390_038c(void)
 * body: 1390:038c-1390:03e0
 */

undefined2 __stdcall16far FUN_1390_038c(undefined4 param_1,undefined4 param_2)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 local_7;
  
  local_7 = '\0';
  FUN_1078_0f88(param_2);
  uVar2 = FUN_1078_0f16(param_1,param_2);
  uVar1 = (undefined2)((ulong)uVar2 >> 0x10);
  if (*(long *)((int)uVar2 + 8) != -1) {
    local_7 = '\x01' - ((*(byte *)((int)uVar2 + 0xc) & 0x40) == 0);
  }
  FUN_1078_0fbe(param_2);
  return CONCAT11(extraout_AH,local_7);
}


