
/* ==== FUN_1380_07f6 @ 1380:07f6 ==== 
 * signature: undefined __stdcall16far FUN_1380_07f6(void)
 * body: 1380:07f6-1380:0894
 */

void __stdcall16far FUN_1380_07f6(byte *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined1 local_102 [256];
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = FUN_1088_0756(0,*param_1,local_102,unaff_SS,(byte *)param_1 + 1,param_1._2_2_);
  local_102[iVar3] = 0;
  SETWINDOWTEXT(0x1088,local_102);
  uVar1 = *(undefined4 *)((int)param_2 + 0x86);
  uVar5 = 0x10c0;
  cVar2 = FUN_10c0_0324(*param_1 + 1,0,(int)uVar1,(int)((ulong)uVar1 >> 0x10));
  if (cVar2 != '\0') {
    uVar1 = *(undefined4 *)*(undefined4 *)((int)param_2 + 0x86);
    uVar5 = 0x10f8;
    FUN_10f8_0016((int)uVar1,(int)((ulong)uVar1 >> 0x10),(byte *)param_1,param_1._2_2_);
  }
  if (*(int *)0x59c != 0) {
    SENDMESSAGE(uVar5,0,0,0,0x85);
  }
  return;
}


