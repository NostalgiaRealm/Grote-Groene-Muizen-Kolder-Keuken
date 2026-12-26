
/* ==== FUN_1498_0bea @ 1498:0bea ==== 
 * signature: undefined __stdcall16far FUN_1498_0bea(void)
 * body: 1498:0bea-1498:0cb6;1498:0cb8-1498:0d40
 */

undefined2 __stdcall16far
FUN_1498_0bea(int *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  byte extraout_AH;
  byte extraout_AH_00;
  byte bVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 in_stack_00000016;
  undefined4 in_stack_00000018;
  undefined4 *in_stack_0000001c;
  undefined2 in_stack_0000001e;
  undefined1 local_20 [18];
  undefined4 local_e;
  undefined1 local_9;
  undefined1 local_8 [2];
  undefined4 local_6;
  
  local_6 = (ulong)(uint3)local_6;
  local_9 = 0;
  FUN_1120_0e94(0x12,0,local_20,unaff_SS);
  if (param_2 == 4) {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    local_6._2_2_ = *param_1;
    local_e = *(undefined4 *)((int *)param_1 + 1);
    local_9 = (undefined1)((int *)param_1)[3];
  }
  else {
    uVar4 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2a18 + 0x16);
    local_6._2_2_ = *(int *)((int)uVar4 + 0x20);
    if ((1 < local_6._2_2_) && (local_6._2_2_ < 9)) {
      local_e = *(undefined4 *)0x74b0;
    }
  }
  _local_8 = CONCAT22((undefined2)local_6,local_8);
  if ((1 < local_6._2_2_) && (_local_8 = CONCAT22((undefined2)local_6,local_8), local_6._2_2_ < 9))
  {
    _local_8 = FUN_1028_0886(local_6._2_2_,(int)local_e,(int)((ulong)local_e >> 0x10));
  }
  FUN_1498_0b24(0,CONCAT11((char)((uint)local_20 >> 8),local_9),0,_local_8,local_6._2_2_,local_20,
                unaff_SS,in_stack_00000016,(int)in_stack_00000018,
                (int)((ulong)in_stack_00000018 >> 0x10));
  if (DAT_1610_2d6a == 0) {
    if (*(int *)((int)in_stack_0000001c + 2) == 0) {
      uVar2 = FUN_14a0_0000((int)DAT_1610_29f0,(int)((ulong)DAT_1610_29f0 >> 0x10));
      puVar1 = (undefined4 *)FUN_13d8_0f2e(&local_6,uVar2);
    }
    else {
      puVar1 = (undefined4 *)
               FUN_13d8_0e32(&local_6,(int)*in_stack_0000001c,
                             (int)((ulong)*in_stack_0000001c >> 0x10));
    }
    *in_stack_0000001c = *puVar1;
    FUN_13e0_07fe(0,0,0,0,0,0,0xe,(int)*in_stack_0000001c,(int)((ulong)*in_stack_0000001c >> 0x10),1
                 );
    if (DAT_1610_2d6a == 0) {
      uVar4 = FUN_1010_0122((int)*in_stack_0000001c,(int)((ulong)*in_stack_0000001c >> 0x10));
      *(undefined1 *)((int)uVar4 + 0x32) = 0;
      FUN_1498_088c(CONCAT11((char)((uint)local_20 >> 8),param_4),(int)param_3,
                    (int)((ulong)param_3 >> 0x10),(int)local_e,(int)((ulong)local_e >> 0x10),
                    local_20,unaff_SS,(int)*in_stack_0000001c,
                    (int)((ulong)*in_stack_0000001c >> 0x10));
      bVar3 = extraout_AH;
      goto LAB_1498_0d3a;
    }
  }
  FUN_14a8_184a(local_20,unaff_SS);
  bVar3 = extraout_AH_00;
LAB_1498_0d3a:
  return (int)CONCAT31((uint3)bVar3,1);
}


