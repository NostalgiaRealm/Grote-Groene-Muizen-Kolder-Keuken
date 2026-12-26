
/* ==== FUN_004a26e0 @ 004a26e0 ==== 
 * signature: undefined __stdcall FUN_004a26e0(undefined2 param_1, undefined4 param_2)
 * body: 004a26e0-004a27a1
 */

void FUN_004a26e0(undefined2 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  short local_e;
  undefined2 uStack_c;
  short sStack_a;
  undefined2 local_8;
  undefined4 local_6;
  undefined2 local_2;
  
  local_8 = param_1;
  local_6 = param_2;
  uVar3 = FUN_0040b220(2);
  uStack_c = (undefined2)uVar3;
  sStack_a = (short)((uint)uVar3 >> 0x10);
  do {
    if ((sStack_a == 0) || (iVar4 = FUN_004010c0(CONCAT22(sStack_a,uStack_c)), iVar4 == 0)) {
      return;
    }
    bVar1 = FUN_00407fb0(CONCAT22(sStack_a,uStack_c),&local_e);
    if ((bVar1) && (*(int *)(iVar4 + 0x14) != 0)) {
      local_2 = uStack_c;
      cVar2 = FUN_004ca700(0,(int *)(iVar4 + 0x14),1,(int)&local_8);
      if (cVar2 != '\0') {
        FUN_004421c0(CONCAT22(sStack_a,uStack_c),4);
      }
      FUN_00407db0(CONCAT22(sStack_a,uStack_c),local_e);
      if (DAT_005125be != 0) {
        return;
      }
    }
    uVar3 = FUN_004c6fe0(CONCAT22(sStack_a,uStack_c),2);
    uStack_c = (undefined2)uVar3;
    sStack_a = (short)((uint)uVar3 >> 0x10);
  } while( true );
}


