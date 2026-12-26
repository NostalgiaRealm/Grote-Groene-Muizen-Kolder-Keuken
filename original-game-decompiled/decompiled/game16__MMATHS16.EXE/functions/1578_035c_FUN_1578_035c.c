
/* ==== FUN_1578_035c @ 1578:035c ==== 
 * signature: undefined __stdcall16far FUN_1578_035c(void)
 * body: 1578:035c-1578:0401
 */

void __stdcall16far FUN_1578_035c(long *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  cVar1 = FUN_1148_088a(0,&param_2,unaff_SS);
  plVar3 = (long *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar1 == '\0') {
    *param_1 = 0;
    plVar3[1] = 0;
    return;
  }
  iVar2 = param_2 * 8 + (int)DAT_1610_29f8;
  local_a = *(undefined4 *)(iVar2 + 0xac8);
  local_6 = *(undefined4 *)(iVar2 + 0xacc);
  if (*(char *)((int)DAT_1610_29f8 + 0x1700) != '\0') {
    FUN_10b0_0a6a((int)DAT_1610_29f8 + 0x12dc,DAT_1610_29f8._2_2_,(int)DAT_1610_29f8 + 0x12e4,
                  DAT_1610_29f8._2_2_,&local_a,unaff_SS);
  }
  *param_1 = (long)(int)local_a;
  plVar3[1] = (long)local_a._2_2_;
  plVar3[2] = (long)(int)local_6;
  plVar3[3] = (long)local_6._2_2_;
  return;
}


