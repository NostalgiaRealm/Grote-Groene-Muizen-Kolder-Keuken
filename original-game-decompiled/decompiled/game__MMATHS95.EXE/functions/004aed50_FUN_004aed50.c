
/* ==== FUN_004aed50 @ 004aed50 ==== 
 * signature: undefined4 __stdcall FUN_004aed50(int param_1, uint param_2, int * param_3)
 * body: 004aed50-004aee63
 */

uint FUN_004aed50(int param_1,uint param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((undefined4 *)*param_3 == (undefined4 *)0x0) {
    iVar2 = FUN_0040dd10(param_2 + 0x4e);
    *param_3 = iVar2;
  }
  else {
    FUN_0041ee20((undefined4 *)*param_3,param_2 + 0x4e);
  }
  uVar3 = FUN_00414730();
  if (((short)uVar3 == 0) && (uVar3 = 0, (undefined4 *)*param_3 != (undefined4 *)0x0)) {
    puVar1 = *(undefined1 **)*param_3;
    FUN_004af070(puVar1,2);
    FUN_004af070(puVar1 + 4,1);
    FUN_004af070(puVar1 + 6,0x8051);
    FUN_004af090(puVar1 + 10,0xe);
    FUN_004af090(puVar1 + 0x12,(uint)*(ushort *)(param_1 + 2));
    FUN_004af090(puVar1 + 0x16,*(int *)(param_1 + 4) << 0x10);
    FUN_004af0b0(puVar1 + 0x28,(double)*(uint *)(param_1 + 4));
    puVar1[0x22] = 0xff;
    puVar1[0x23] = 0x3c;
    FUN_004af090(puVar1 + 0x24,
                 param_2 / (ushort)((short)((int)(*(ushort *)(param_1 + 0xe) + 7) >> 3) *
                                   *(short *)(param_1 + 2)));
    uVar4 = FUN_004af070(puVar1 + 0x3e,*(undefined2 *)(param_1 + 0xe));
    return uVar4 & 0xffff0000;
  }
  return CONCAT22((short)((uint)uVar3 >> 0x10),2);
}


