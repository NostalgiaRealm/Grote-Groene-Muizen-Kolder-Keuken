
/* ==== FUN_13c0_2560 @ 13c0:2560 ==== 
 * signature: undefined __stdcall16far FUN_13c0_2560(void)
 * body: 13c0:2560-13c0:25b2
 */

void __stdcall16far FUN_13c0_2560(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (*(char *)((int)*param_1 + 6) == '\0') {
    iVar1 = DAT_1610_0b04 + 1;
    bVar2 = DAT_1610_0b04 == 0;
    DAT_1610_0b04 = iVar1;
    if (bVar2) {
      uVar3 = FUN_1070_0000(0,0,0x10006);
      DAT_1610_0b08 = (undefined2)((ulong)uVar3 >> 0x10);
      DAT_1610_0b06 = (undefined2)uVar3;
      FUN_1018_0e38();
    }
  }
  FUN_13c0_06c2(param_1,param_2);
  *(undefined1 *)((int)*param_1 + 6) = 1;
  return;
}


