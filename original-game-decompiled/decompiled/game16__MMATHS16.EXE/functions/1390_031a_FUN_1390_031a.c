
/* ==== FUN_1390_031a @ 1390:031a ==== 
 * signature: undefined __stdcall16far FUN_1390_031a(void)
 * body: 1390:031a-1390:038b
 */

int __stdcall16far FUN_1390_031a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_10c8_1118(param_1,param_2);
  if (iVar1 == 0) {
    FUN_1078_0f88(param_2);
    uVar4 = FUN_1078_0f16(param_1,param_2);
    uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar2 = (int)uVar4;
    if ((*(long *)(iVar2 + 8) != -1) && ((*(byte *)(iVar2 + 0xc) & 0x40) != 0)) {
      FUN_1068_0546();
      *(byte *)(iVar2 + 0xc) = *(byte *)(iVar2 + 0xc) & 0xbf;
    }
  }
  FUN_1078_0fbe(param_2);
  return iVar1;
}


