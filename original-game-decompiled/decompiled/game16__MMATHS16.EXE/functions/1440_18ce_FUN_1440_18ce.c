
/* ==== FUN_1440_18ce @ 1440:18ce ==== 
 * signature: undefined __stdcall16far FUN_1440_18ce(void)
 * body: 1440:18ce-1440:1916;1440:1918-1440:195d
 */

void __stdcall16far
FUN_1440_18ce(int param_1,undefined2 param_2,char param_3,undefined4 *param_4,undefined2 param_5)

{
  char cVar1;
  byte bVar3;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 local_e [8];
  undefined1 local_6 [4];
  
  FUN_1010_0546(local_6,unaff_SS);
  FUN_13a8_0e30(local_e,unaff_SS,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
  bVar3 = (byte)((uint)local_e >> 8);
  if (*(long *)(param_1 + 4) == 1) {
    iVar2 = CONCAT11(bVar3,1);
  }
  else {
    iVar2 = (uint)bVar3 << 8;
  }
  cVar1 = FUN_1440_195e(iVar2,param_1,param_2,local_e,unaff_SS,param_4,param_5);
  if ((cVar1 == '\0') && (param_3 != '\0')) {
    FUN_1440_1ba4(param_1,param_2,local_e,unaff_SS,param_4,param_5);
  }
  if ((DAT_1610_2e05 != '\0') && (*(char *)((int)*param_4 + 10) == '\0')) {
    FUN_1440_1524(param_4,param_5);
  }
  return;
}


