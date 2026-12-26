
/* ==== FUN_10e0_05d8 @ 10e0:05d8 ==== 
 * signature: undefined __stdcall16far FUN_10e0_05d8(void)
 * body: 10e0:05d8-10e0:0602;10e0:0604-10e0:0674;10e0:0676-10e0:0680;10e0:0682-10e0:06a0;10e0:06a2-10e0:06e4
 */

void __stdcall16far FUN_10e0_05d8(undefined4 *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  byte bVar6;
  int iVar5;
  undefined2 unaff_SS;
  undefined2 uVar7;
  undefined4 local_a;
  undefined4 local_6;
  
  *(undefined1 *)((int)*param_1 + 0x12) = 1;
  if (*(int *)0x8784 < 1) {
    FUN_1500_64f4(0x19);
  }
  else {
    piVar2 = (int *)*(undefined4 *)0x8774;
    puVar4 = (undefined4 *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar2));
    local_a = *puVar4;
    local_6 = puVar4[1];
    cVar3 = FUN_10d8_0c0c(&local_a,unaff_SS);
    if (cVar3 == '\0') {
      FUN_1500_64c2((int)local_a,(int)((ulong)local_a >> 0x10),(int)local_6,
                    (int)((ulong)local_6 >> 0x10),0xb);
    }
    else {
      uVar7 = (undefined2)((ulong)param_1 >> 0x10);
      if ((int)local_6 == 0x5a) {
        FUN_10e0_055e((undefined4 *)param_1,uVar7);
      }
      else {
        if ((int)local_6 == 0x5b) {
          local_a = 1;
          local_6 = FUN_1500_6710(*(undefined2 *)((int)*param_1 + 0x10));
        }
        else {
          if ((((int)local_6 + -0x5b < 0x3b) || (SBORROW2((int)local_6 + -0x5b,0x3b))) ||
             (1 < (int)local_6 + -0x96)) {
            FUN_10e0_0320((undefined4 *)param_1,uVar7,0,0);
            return;
          }
          uVar1 = *(undefined4 *)((int)*param_1 + 8);
          bVar6 = (byte)((uint)&local_a >> 8);
          if ((int)local_6 == 0x97) {
            iVar5 = CONCAT11(bVar6,1);
          }
          else {
            iVar5 = (uint)bVar6 << 8;
          }
          FUN_1500_399c(iVar5,1,(int)uVar1,(int)((ulong)uVar1 >> 0x10),&local_a,unaff_SS);
          if (*(int *)0x8804 != 0) {
            return;
          }
        }
        FUN_1060_14ac(&local_a,unaff_SS);
      }
    }
  }
  return;
}


