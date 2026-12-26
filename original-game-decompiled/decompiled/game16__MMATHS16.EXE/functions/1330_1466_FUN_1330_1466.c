
/* ==== FUN_1330_1466 @ 1330:1466 ==== 
 * signature: undefined __stdcall16far FUN_1330_1466(void)
 * body: 1330:1466-1330:14b4;1330:14b6-1330:14de
 */

undefined2 __stdcall16far FUN_1330_1466(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_6;
  uint local_4;
  
  uVar1 = param_3;
  local_6 = 0;
  local_4 = (uint)(0xfa < (int)param_3);
  iVar2 = param_2;
  if (0 < param_2) {
    do {
      if (param_4 == 0) {
        (*DAT_1610_2a40)(unaff_CS,uVar1,param_1);
        param_1 = CONCAT22(param_1._2_2_ +
                           (((int)uVar1 >> 0xf) + (uint)CARRY2((uint)param_1,uVar1)) * 0x1000,
                           (uint)param_1 + uVar1);
      }
      else {
        unaff_CS = 0x1248;
        param_1 = FUN_1248_0f5e(&local_6,unaff_SS,uVar1,&param_1,unaff_SS,local_4,4);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return local_6;
}


