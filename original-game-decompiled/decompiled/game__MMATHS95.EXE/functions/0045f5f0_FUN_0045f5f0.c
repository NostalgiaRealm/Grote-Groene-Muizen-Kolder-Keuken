
/* ==== FUN_0045f5f0 @ 0045f5f0 ==== 
 * signature: undefined4 __stdcall FUN_0045f5f0(int param_1, byte * param_2)
 * body: 0045f5f0-0045f64c
 */

undefined4 FUN_0045f5f0(int param_1,byte *param_2)

{
  int *piVar1;
  short *psVar2;
  uint *puVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  
  *DAT_00514398 = 0;
  iVar7 = 0;
  iVar6 = 0;
  sVar5 = 0;
  sVar4 = 3;
  piVar1 = FUN_0043dbc0(param_1);
  psVar2 = FUN_0043c8f0((int)piVar1,sVar4,sVar5,iVar6,param_2,iVar7);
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


