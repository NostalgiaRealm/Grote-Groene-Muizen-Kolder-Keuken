
/* ==== FUN_004d6bb0 @ 004d6bb0 ==== 
 * signature: short __stdcall FUN_004d6bb0(int param_1, uint * param_2, int param_3, char param_4)
 * body: 004d6bb0-004d6c71
 */

short FUN_004d6bb0(int param_1,uint *param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  short sVar5;
  short local_6;
  
  FUN_004f4020(param_2);
  FUN_00431940('\0',(int *)param_2);
  uVar4 = FUN_00495e40(param_1,param_3,param_2);
  local_6 = (short)uVar4;
  FUN_00431940('\x01',(int *)param_2);
  if (local_6 == 0) {
    sVar5 = 0;
    iVar2 = *(int *)(*param_2 + 8);
    if (0 < iVar2) {
      do {
        puVar1 = (undefined4 *)(*param_2 + 0x60 + sVar5 * 0xc);
        puVar3 = (uint *)*puVar1;
        if ((((puVar3 != (uint *)0x0) && ((*(byte *)(*puVar3 + 0x26) & 0x80) == 0)) &&
            ((param_4 != '\0' || ((*(byte *)(puVar1 + 2) & 4) != 0)))) && (puVar1[1] != -1)) {
          FUN_0042eb00('\0',(int *)puVar3);
          uVar4 = FUN_00495e40(param_1,puVar1[1],puVar3);
          local_6 = (short)uVar4;
          FUN_0042eb00('\x01',(int *)puVar3);
          if (local_6 != 0) {
            return local_6;
          }
        }
        sVar5 = sVar5 + 1;
      } while (sVar5 < iVar2);
    }
  }
  return local_6;
}


