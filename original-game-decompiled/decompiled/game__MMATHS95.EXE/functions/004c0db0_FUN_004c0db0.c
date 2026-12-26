
/* ==== FUN_004c0db0 @ 004c0db0 ==== 
 * signature: undefined4 * __stdcall FUN_004c0db0(int * param_1, short * param_2)
 * body: 004c0db0-004c0e4b
 */

undefined4 * FUN_004c0db0(int *param_1,short *param_2)

{
  short sVar1;
  short *psVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)0x0;
  psVar2 = FUN_004345a0(param_1);
  if (psVar2 == (short *)0x0) {
    *param_2 = -0x29;
    return (undefined4 *)0x0;
  }
  puVar3 = FUN_0042f350(0x4d563933,0x14);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00434500(psVar2);
    *param_2 = -0x29;
    return (undefined4 *)0x0;
  }
  sVar1 = FUN_004960b0((int)puVar3,psVar2,0);
  *param_2 = sVar1;
  if (sVar1 != 0) {
    FUN_0042b900((uint)puVar3);
    return (undefined4 *)0x0;
  }
  iVar4 = FUN_00495d20((int)puVar3,0x4b45592a);
  if (iVar4 != -1) {
    puVar5 = FUN_00463b50(0x14);
  }
  FUN_0042bcf0(puVar3,puVar5);
  return puVar3;
}


