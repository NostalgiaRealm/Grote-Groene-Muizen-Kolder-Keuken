
/* ==== FUN_004dd6e0 @ 004dd6e0 ==== 
 * signature: undefined4 __stdcall FUN_004dd6e0(uint * param_1, undefined4 param_2, ushort param_3, int * param_4)
 * body: 004dd6e0-004dd79c
 */

undefined4 FUN_004dd6e0(uint *param_1,undefined4 param_2,ushort param_3,int *param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 uVar5;
  
  puVar4 = FUN_0040ff10(param_1,param_3,'\0',(ushort *)0x0);
  if (puVar4 == (ushort *)0x0) {
    puVar4 = FUN_0040ff10(param_1,0x1dc,'\0',(ushort *)0x0);
    if ((puVar4 != (ushort *)0x0) && (*(int *)puVar4 == 6)) {
      puVar4 = (ushort *)
               (**(code **)(*(int *)**(undefined4 **)(puVar4 + 2) + 0x18))
                         (*(undefined4 **)(puVar4 + 2),param_2,param_3,param_4);
      if ((char)puVar4 != '\0') {
        return CONCAT31((int3)((uint)puVar4 >> 8),1);
      }
    }
    return (uint)puVar4 & 0xffffff00;
  }
  iVar1 = *(int *)puVar4;
  puVar2 = *(uint **)(puVar4 + 2);
  if ((char)param_2 != '\0') {
    iVar3 = param_4[1];
    *(int *)puVar4 = *param_4;
    *(int *)(puVar4 + 2) = iVar3;
    *param_4 = 0;
    uVar5 = FUN_0040eb40(iVar1,puVar2);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  *param_4 = iVar1;
  param_4[1] = (int)puVar2;
  uVar5 = FUN_00410bf0(param_4);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}


