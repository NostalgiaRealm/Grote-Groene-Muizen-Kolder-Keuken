
/* ==== FUN_11b0_0b1a @ 11b0:0b1a ==== 
 * signature: undefined __stdcall16far FUN_11b0_0b1a(void)
 * body: 11b0:0b1a-11b0:0c0b
 */

void __stdcall16far
FUN_11b0_0b1a(undefined4 param_1,undefined2 param_2,undefined2 param_3,char param_4)

{
  int iVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 unaff_SS;
  long lVar2;
  undefined2 uVar3;
  undefined4 *local_8;
  undefined1 local_4 [2];
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = FUN_1088_0c6c(1,(int)param_1,uVar3,&local_8,unaff_SS,param_2,param_3);
  if (iVar1 == 0) {
    if (param_4 != '\0') {
      FUN_11a8_014e(local_8);
    }
    FUN_1148_1804(CONCAT22((int)((ulong)*local_8 >> 0x10),(int)*local_8 + 0xc));
    FUN_1148_1804(CONCAT22((int)((ulong)*local_8 >> 0x10),(int)*local_8 + 0x10));
    lVar2 = FUN_11a8_0000(2,0,local_4,unaff_SS,4,local_8);
    if (lVar2 != 0) {
      FUN_1148_173e(local_4,unaff_SS);
      FUN_11b8_0dba(2,0,local_4,unaff_SS,4,local_8);
    }
    FUN_11a8_06a0(param_4,0x10001,local_8);
    FUN_11a8_06a0(CONCAT11(extraout_AH,param_4),0x20001,local_8);
    FUN_11a8_06a0(CONCAT11(extraout_AH_00,param_4),0x30001,local_8);
    if (param_4 == '\0') {
      FUN_1120_09d8(local_8);
    }
    FUN_1120_0d42((int)param_1,uVar3,param_2,param_3,*local_8);
    FUN_1058_0a5e(local_8);
  }
  return;
}


