
/* ==== FUN_1508_01c8 @ 1508:01c8 ==== 
 * signature: undefined __stdcall16far FUN_1508_01c8(void)
 * body: 1508:01c8-1508:0240;1508:0242-1508:0255
 */

void __stdcall16far FUN_1508_01c8(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  uint uVar2;
  undefined2 unaff_SS;
  long lVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  lVar3 = CONCAT22(param_2,param_1);
  if ((param_2 == 0 && param_1 == 0) &&
     (lVar3 = FUN_1508_0000((int)param_3,(int)((ulong)param_3 >> 0x10)), lVar3 == 0)) {
    return;
  }
  cVar1 = FUN_11c0_1010(&local_6,unaff_SS,4,2);
  if (cVar1 != '\0') {
    if (-1 < local_6) {
      uVar2 = FUN_14f8_31f4(lVar3);
      if ((local_6._2_2_ <= (int)uVar2 >> 0xf) &&
         ((local_6._2_2_ < (int)uVar2 >> 0xf || ((uint)local_6 <= uVar2)))) {
        uVar5 = 8;
        piVar4 = (int *)FUN_14f8_3238(0,(uint)local_6 - 1,lVar3);
        FUN_1078_0258(*piVar4,*piVar4 >> 0xf,uVar5);
        return;
      }
    }
    FUN_1500_650a((int)local_6,(int)((ulong)local_6 >> 0x10),4,0x3c);
  }
  return;
}


