
/* ==== FUN_00434b80 @ 00434b80 ==== 
 * signature: undefined4 * __stdcall FUN_00434b80(int * param_1, int param_2, undefined1 param_3)
 * body: 00434b80-00434c8a
 */

undefined4 * FUN_00434b80(int *param_1,int param_2,undefined1 param_3)

{
  bool bVar1;
  short sVar2;
  short *psVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  int local_4;
  
  sVar2 = -1;
  if (param_2 == 0) {
    FUN_00434f40(DAT_00512d10,param_1,(undefined4 *)0x0,&local_4);
    if (local_4 != 0) {
      psVar3 = (short *)FUN_0042bd00(local_4);
      bVar1 = FUN_004976e0(psVar3);
      if (bVar1) {
        sVar2 = FUN_0042c030(psVar3);
      }
    }
    uVar7 = 0x4d563933;
  }
  else {
    uVar7 = 0x4d433935;
  }
  psVar3 = FUN_004345a0(param_1);
  if (psVar3 != (short *)0x0) {
    FUN_00434a30((int)psVar3,param_3);
  }
  if (sVar2 != -1) {
    FUN_00497750(psVar3,(int)sVar2);
  }
  puVar4 = FUN_0042f350(uVar7,0);
  if (puVar4 == (undefined4 *)0x0) {
    FUN_00434500(psVar3);
    DAT_005125be = 0xff94;
    return (undefined4 *)0x0;
  }
  sVar2 = FUN_0042f3e0((int)puVar4,psVar3);
  if (sVar2 == 0) {
    iVar5 = FUN_0042bc80((int)puVar4,0x4b45592a);
    if (iVar5 != -1) {
      puVar6 = FUN_0042b7b0((int)puVar4,iVar5);
      if (puVar6 != (uint *)0x0) {
        FUN_0042bcf0(puVar4,puVar6);
        return puVar4;
      }
    }
    sVar2 = 0xc;
  }
  DAT_005125be = sVar2;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0042bb80((int)puVar4);
    FUN_0042b900((uint)puVar4);
  }
  return (undefined4 *)0x0;
}


