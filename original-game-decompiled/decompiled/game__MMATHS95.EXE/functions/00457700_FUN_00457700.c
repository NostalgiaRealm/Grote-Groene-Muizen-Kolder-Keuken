
/* ==== FUN_00457700 @ 00457700 ==== 
 * signature: undefined __stdcall FUN_00457700(int * param_1)
 * body: 00457700-004577d7
 */

void FUN_00457700(int *param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  
  puVar2 = DAT_005125b4;
  puVar1 = *(uint **)(*param_1 + 0x18);
  if (puVar1 != (uint *)0xffffffff) {
    if (puVar1 != (uint *)0x0) {
      FUN_00401360(puVar1);
      uVar3 = FUN_00426980(**(undefined4 **)(*param_1 + 0x18));
      puVar1 = *(uint **)(*param_1 + 0x1c);
      if (puVar1 != (uint *)0x0) {
        DAT_005125b4 = puVar1;
        FUN_00401360(puVar1);
        DAT_005125d4 = *DAT_005125b4;
      }
      FUN_00426240(DAT_005125f0);
      FUN_00450ac0((int *)DAT_005125f0);
      if (*(int *)(*param_1 + 0x1c) != 0) {
        FUN_00401390(DAT_005125b4);
        DAT_005125d4 = *puVar2;
        DAT_005125b4 = puVar2;
      }
      FUN_00426980(uVar3);
      FUN_00401390(*(uint **)(*param_1 + 0x18));
      FUN_0040eb00(*(uint **)(*param_1 + 0x18));
      *(undefined4 *)(*param_1 + 0x18) = 0;
    }
    FUN_0042fe10(*(uint **)(*param_1 + 0x1c));
    *(undefined4 *)(*param_1 + 0x1c) = 0;
  }
  return;
}


