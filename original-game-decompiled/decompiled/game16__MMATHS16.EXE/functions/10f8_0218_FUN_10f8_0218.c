
/* ==== FUN_10f8_0218 @ 10f8:0218 ==== 
 * signature: undefined __stdcall16far FUN_10f8_0218(void)
 * body: 10f8:0218-10f8:02dc
 */

int __stdcall16far FUN_10f8_0218(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_21e [278];
  undefined1 local_108 [258];
  undefined4 local_6;
  
  local_6 = 0;
  iVar3 = -0x2b;
  if (0 < (int)param_1) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar2 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((((int)param_1 <= *(int *)(iVar2 + 8)) && (0 < param_1._2_2_)) &&
       (param_1._2_2_ <=
        *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_1 * 0x18 + iVar2 + 8) * 0x166 + 0xe))) {
      local_6 = FUN_1010_0122((int)param_1,param_1._2_2_);
      if (*(char *)((int)local_6 + 0xe) == '\x06') {
        cVar1 = FUN_1088_0744(local_6);
        if (cVar1 != '\0') {
          iVar3 = FUN_1250_0d6a(local_21e,unaff_SS,param_1,local_6);
          if (iVar3 == 0) {
            FUN_1170_0f02(local_108,unaff_SS,local_21e,unaff_SS);
            iVar3 = FUN_1290_048c(&stack0x0008,unaff_SS,0,local_108,unaff_SS);
          }
        }
      }
    }
  }
  return iVar3;
}


