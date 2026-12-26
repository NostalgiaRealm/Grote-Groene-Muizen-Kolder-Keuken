
/* ==== FUN_004b2a10 @ 004b2a10 ==== 
 * signature: undefined __stdcall FUN_004b2a10(int param_1, undefined4 * param_2)
 * body: 004b2a10-004b2a6f
 */

void FUN_004b2a10(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 local_4 [4];
  
  uVar1 = FUN_00401000((short)*param_2,(short)param_2[1]);
  iVar2 = FUN_004b2970(param_1,(int *)local_4);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_004010c0(uVar1);
    puVar4 = puVar3;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)((int)puVar3 + 0xe) = local_4[0];
    FUN_00407c40(uVar1,0xe,0,0);
  }
  return;
}


