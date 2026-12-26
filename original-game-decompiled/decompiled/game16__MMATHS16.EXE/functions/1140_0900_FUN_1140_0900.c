
/* ==== FUN_1140_0900 @ 1140:0900 ==== 
 * signature: undefined __stdcall16far FUN_1140_0900(void)
 * body: 1140:0900-1140:09dc;1140:09de-1140:09e6
 */

undefined2 __stdcall16far
FUN_1140_0900(byte param_1,undefined4 *param_2,undefined2 param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 local_6;
  
  if (param_4 != (long *)0x0) {
    uVar4 = (undefined2)((ulong)param_4 >> 0x10);
    if ((int)((long *)param_4)[1] < 0) {
      local_6 = param_4;
      local_e = *param_2;
      uStack_a = param_2[1];
      if (((param_1 & 0x20) != 0) && ((int)((long *)param_4)[8] == 4)) {
        *(undefined2 *)&DAT_1610_0664 = 1;
      }
      uVar3 = 0x10;
      if ((param_1 & 10) != 0) {
        iVar2 = FUN_1140_0538(0,param_4);
        if (iVar2 == 0) {
          return 0;
        }
        if ((param_1 & 4) == 0) {
          uVar3 = 0x13;
        }
      }
      if ((param_1 & 8) != 0) {
        uVar3 = uVar3 | 4;
      }
      if ((param_1 & 2) != 0) {
        uVar3 = uVar3 | 8;
      }
      if ((param_1 & 0x10) != 0) {
        uVar3 = uVar3 | 1;
      }
      plVar1 = (long *)local_6;
      FUN_1140_07dc(0,&local_e,unaff_SS,(long *)local_6,local_6._2_2_,uVar3);
      if ((((param_1 & 2) != 0) && ((*(byte *)((int)plVar1 + 0x32) & 0x10) != 0)) &&
         ((*plVar1 == 0x7fff ||
          ((*(int *)((int)plVar1 + 2) == 0 && ((*(byte *)((int)plVar1 + 1) & 0x80) != 0)))))) {
        *(byte *)((int)plVar1 + 0x32) = *(byte *)((int)plVar1 + 0x32) & 0xef;
      }
      *(undefined2 *)&DAT_1610_0664 = 0;
      return 1;
    }
  }
  return 0;
}


