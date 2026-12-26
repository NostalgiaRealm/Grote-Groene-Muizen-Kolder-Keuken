
/* ==== FUN_1100_04cc @ 1100:04cc ==== 
 * signature: undefined __stdcall16far FUN_1100_04cc(void)
 * body: 1100:04cc-1100:052c;1100:052e-1100:0561
 */

undefined4 __stdcall16far FUN_1100_04cc(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined1 local_120 [278];
  undefined1 local_a [4];
  undefined2 local_6;
  undefined2 uStack_4;
  
  FUN_1170_105c(2,(int)param_3,(int)((ulong)param_3 >> 0x10),local_120,unaff_SS);
  local_6 = 0;
  uStack_4 = 0;
  uVar3 = 0;
  if (DAT_1610_2d6a == 0) {
    DAT_1610_2d6a = 0;
    cVar1 = FUN_1100_04bc(local_a,unaff_SS,local_120,unaff_SS);
    uVar3 = CONCAT22(uStack_4,local_6);
    if (cVar1 != '\0') {
      iVar2 = FUN_12d8_0000(local_120,unaff_SS,0x16);
      uVar4 = (undefined2)((ulong)param_1 >> 0x10);
      if (iVar2 == 0) {
        iVar2 = FUN_12d8_0000(local_120,unaff_SS,0x1a);
        uVar3 = CONCAT22(uStack_4,local_6);
        if (iVar2 == 0) {
          DAT_1610_2d6a = 0x1b;
        }
        else {
          uVar3 = FUN_1598_010a((int)param_1,uVar4,0,local_120,unaff_SS);
        }
      }
      else {
        uVar3 = FUN_1100_0370((int)param_1,uVar4,local_120,unaff_SS);
      }
    }
  }
  return uVar3;
}


