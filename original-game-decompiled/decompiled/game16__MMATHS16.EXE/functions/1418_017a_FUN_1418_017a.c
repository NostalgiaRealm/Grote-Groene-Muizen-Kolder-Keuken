
/* ==== FUN_1418_017a @ 1418:017a ==== 
 * signature: undefined __stdcall16far FUN_1418_017a(void)
 * body: 1418:017a-1418:01d6;1418:01d8-1418:0242;1418:0244-1418:025a
 */

int __stdcall16far
FUN_1418_017a(long param_1,undefined4 param_2,long *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined2 local_8;
  
  uVar2 = param_1 + 1U & 0xfffffffe;
  if (param_4 == 0 && param_3 == (long *)0x0) {
    local_8 = (undefined2)uVar2;
    iVar1 = FUN_10c8_1548(local_8,(int)(uVar2 >> 0x10),param_5);
  }
  else {
    *param_3 = 0;
    uVar3 = FUN_1078_14be(param_1 + 8);
    *(int *)param_3 = (int)uVar3;
    *(undefined2 *)((int)param_3 + 2) = (int)((ulong)uVar3 >> 0x10);
    iVar1 = FUN_1088_0204();
    if (*param_3 != 0 && iVar1 == 0) {
      **(undefined4 **)*param_3 = param_2;
      *(long *)((int)*(undefined4 *)*param_3 + 4) = param_1;
      iVar1 = FUN_1078_19ca(uVar2,CONCAT22((int)((ulong)*(undefined4 *)*param_3 >> 0x10),
                                           (int)*(undefined4 *)*param_3 + 8),param_5);
      if (iVar1 != 0) {
        FUN_1080_0e30(*param_3);
        *param_3 = 0;
      }
    }
  }
  return iVar1;
}


