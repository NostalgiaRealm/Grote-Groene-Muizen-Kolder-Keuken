
/* ==== FUN_10a8_1d4a @ 10a8:1d4a ==== 
 * signature: undefined __stdcall16far FUN_10a8_1d4a(void)
 * body: 10a8:1d4a-10a8:1dde;10a8:1de0-10a8:1de4;10a8:1de6-10a8:1dee
 */

int __stdcall16far FUN_10a8_1d4a(undefined4 param_1,byte *param_2,byte *param_3,undefined2 param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  iVar3 = FUN_1080_0e96(param_1,param_2,param_3,param_4);
  if (iVar3 == 0) {
    iVar3 = 0;
    if (0 < param_1._2_2_) {
      do {
        bVar1 = *(byte *)((uint)*param_3 * 5 + 0x825);
        bVar2 = *(byte *)((uint)*(byte *)param_2 * 5 + 0x825);
        if (bVar1 < bVar2) {
          return -1;
        }
        if (bVar2 < bVar1) {
          return 1;
        }
        iVar3 = iVar3 + 1;
        param_3 = param_3 + 1;
        param_2._0_2_ = (byte *)param_2 + 1;
      } while (iVar3 < param_1._2_2_);
    }
    iVar3 = 0;
  }
  return iVar3;
}


