
/* ==== FUN_00415a70 @ 00415a70 ==== 
 * signature: undefined __stdcall FUN_00415a70(ushort param_1, short param_2)
 * body: 00415a70-00415b28
 */

void FUN_00415a70(ushort param_1,short param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  short sVar6;
  
  sVar6 = 1;
  iVar3 = FUN_00415b60();
  if (0 < (short)iVar3) {
    do {
      uVar4 = FUN_00414be0(sVar6);
      sVar2 = (short)uVar4 + -1;
      if (((-1 < sVar2) && (sVar2 != param_2)) &&
         (uVar4 = FUN_004159f0(sVar2,param_1), (char)uVar4 != '\0')) {
        return;
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 <= (short)iVar3);
  }
  puVar5 = FUN_0040ff10(DAT_00510890,param_1,'\0',(ushort *)0x0);
  if (puVar5 != (ushort *)0x0) {
    if (*(int *)puVar5 == -6) {
      FUN_004da430(*(undefined4 **)(puVar5 + 2),param_1);
      return;
    }
    if ((*(int *)puVar5 == 6) &&
       (cVar1 = (**(code **)(*(int *)**(undefined4 **)(puVar5 + 2) + 4))
                          (*(undefined4 **)(puVar5 + 2),param_1), cVar1 != '\0')) {
      return;
    }
  }
  puVar5 = FUN_0040ff10(DAT_00510894,param_1,'\0',(ushort *)0x0);
  if (puVar5 == (ushort *)0x0) {
    FUN_004de000(4);
    return;
  }
  FUN_00433540((short)*(undefined4 *)(puVar5 + 2));
  return;
}


