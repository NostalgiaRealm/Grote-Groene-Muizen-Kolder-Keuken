
/* ==== FUN_0043dc80 @ 0043dc80 ==== 
 * signature: undefined4 __stdcall FUN_0043dc80(int param_1, short param_2)
 * body: 0043dc80-0043dcdc
 */

undefined4 FUN_0043dc80(int param_1,short param_2)

{
  int *piVar1;
  short *psVar2;
  uint *puVar3;
  short sVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  *DAT_00514398 = 0;
  iVar7 = 0;
  pbVar6 = (byte *)0x0;
  iVar5 = 0;
  sVar4 = 1;
  piVar1 = FUN_0043dbc0(param_1);
  psVar2 = FUN_0043c8f0((int)piVar1,sVar4,param_2,iVar5,pbVar6,iVar7);
  if (psVar2 != (short *)0x0) {
    if (*(int *)(psVar2 + 4) == 0) {
      puVar3 = FUN_00443c30();
      *(uint **)(psVar2 + 4) = puVar3;
    }
    if (*DAT_00514514 != '\0') {
      FUN_0043d9e0(param_1,psVar2);
    }
    return *(undefined4 *)(psVar2 + 4);
  }
  return 0;
}


