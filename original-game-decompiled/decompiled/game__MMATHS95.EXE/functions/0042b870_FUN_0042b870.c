
/* ==== FUN_0042b870 @ 0042b870 ==== 
 * signature: uint __stdcall FUN_0042b870(int param_1, char * param_2)
 * body: 0042b870-0042b8fb
 */

uint FUN_0042b870(int param_1,char *param_2)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  undefined2 extraout_var;
  int local_8 [2];
  
  psVar1 = *(short **)(param_1 + 0xe);
  uVar4 = FUN_0042b840(param_1,(char *)local_8);
  if ((short)uVar4 == 0) {
    do {
      if (local_8[0] == 0x696d6170) break;
      sVar3 = FUN_00495820(param_1,(char *)local_8);
    } while (sVar3 == 0);
    uVar4 = FUN_0042c010((uint)psVar1,8);
    if ((short)uVar4 == 0) {
      sVar3 = FUN_00413090(psVar1,param_2,0x18);
      uVar4 = CONCAT22(extraout_var,sVar3);
      if (sVar3 == 0) {
        if (*(char *)(param_1 + 0x6a) != '\0') {
          FUN_00434940((undefined4 *)param_2);
        }
        iVar2 = *(int *)(param_2 + 4);
        if ((iVar2 != -1) && (iVar2 != 0)) {
          uVar4 = FUN_004132a0((uint)psVar1,iVar2);
          return uVar4;
        }
        uVar4 = CONCAT22((short)((uint)iVar2 >> 0x10),0xcf);
      }
    }
  }
  return uVar4;
}


