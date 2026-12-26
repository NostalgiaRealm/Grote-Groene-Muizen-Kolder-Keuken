
/* ==== FUN_10c8_0a84 @ 10c8:0a84 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0a84(void)
 * body: 10c8:0a84-10c8:0b2a;10c8:0b2c-10c8:0b36
 */

int __stdcall16far FUN_10c8_0a84(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long local_10 [2];
  undefined4 local_8;
  int local_4;
  
  local_8 = *(undefined4 *)(param_2 + 0xe);
  iVar1 = FUN_10c8_0a54(local_10,unaff_SS,param_2,param_3);
  local_4 = iVar1;
  if (iVar1 == 0) {
    do {
      if (local_10[0] == 0x696d6170) break;
      iVar1 = FUN_1388_02f2(local_10,unaff_SS,param_2,param_3);
    } while (iVar1 == 0);
    iVar1 = FUN_10c8_1548(8,local_8);
    if ((iVar1 == 0) && (iVar1 = FUN_1078_19ca(0x18,param_1,local_8), iVar1 == 0)) {
      if (*(char *)(param_2 + 0x6a) != '\0') {
        FUN_11c0_057a(param_1);
      }
      uVar2 = (undefined2)((ulong)param_1 >> 0x10);
      iVar1 = (int)param_1;
      if ((*(long *)(iVar1 + 4) == -1) || (*(long *)(iVar1 + 4) == 0)) {
        iVar1 = 0xcf;
      }
      else {
        iVar1 = FUN_1078_1ce4(*(undefined4 *)(iVar1 + 4),local_8);
      }
    }
  }
  return iVar1;
}


