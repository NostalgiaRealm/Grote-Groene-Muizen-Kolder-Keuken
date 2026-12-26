
/* ==== FUN_004b01b0 @ 004b01b0 ==== 
 * signature: short __stdcall FUN_004b01b0(int param_1, int * param_2)
 * body: 004b01b0-004b02b9
 */

short FUN_004b01b0(int param_1,int *param_2)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  short local_112;
  undefined2 uStack_110;
  undefined2 uStack_10e;
  int local_10c;
  byte local_108 [264];
  
  if (DAT_0051258a == '\0') {
    sVar2 = 0;
  }
  else {
    FUN_00427a30(param_2,local_108);
    FUN_0042a0f0(local_108,local_108);
    FUN_0040b090((undefined4 *)0x0,&local_10c,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0)
    ;
    uVar3 = FUN_0049d980(local_108,&local_112);
    sVar2 = (short)uVar3;
    if (sVar2 == -2) {
      FUN_004a14c0();
      uVar3 = FUN_0049d980(local_108,&local_112);
      sVar2 = (short)uVar3;
    }
    if (sVar2 == 0) {
      *(short *)(param_1 + 0x2a) = local_112;
      psVar1 = (short *)(param_1 + 0x18);
      FUN_0049dac0(local_112,psVar1);
      FUN_00402190(psVar1,-*(short *)(param_1 + 0x1a),-*psVar1);
      uVar4 = FUN_00430e40();
      FUN_0049e950(local_112,uVar4);
      FUN_0049e6d0(local_112,'\0');
      FUN_0040b090((undefined4 *)0x0,(undefined4 *)&uStack_110,(undefined4 *)0x0,(undefined4 *)0x0,
                   (undefined4 *)0x0);
      local_10c = local_10c - CONCAT22(uStack_10e,uStack_110);
      *(int *)(param_1 + 0x26) = local_10c;
      if (local_10c < 0) {
        *(undefined4 *)(param_1 + 0x26) = 0;
      }
    }
  }
  return sVar2;
}


