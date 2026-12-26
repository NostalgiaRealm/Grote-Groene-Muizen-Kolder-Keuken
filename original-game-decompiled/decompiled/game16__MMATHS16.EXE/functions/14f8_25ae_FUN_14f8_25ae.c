
/* ==== FUN_14f8_25ae @ 14f8:25ae ==== 
 * signature: undefined __stdcall16far FUN_14f8_25ae(void)
 * body: 14f8:25ae-14f8:2603
 */

void __stdcall16far FUN_14f8_25ae(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  int local_4;
  
LAB_14f8_25b6:
  do {
    cVar1 = FUN_14f8_2482(&local_4,unaff_SS,param_1,param_2);
    if (cVar1 == '\0') goto LAB_14f8_25f5;
    if (local_4 == DAT_1610_2dbe) {
      cVar1 = FUN_14f8_2516(0xd,param_1,param_2);
      if (cVar1 != '\0') {
        *(int *)(param_1 + 0x16) = *(int *)(param_1 + 0x16) + 1;
        goto LAB_14f8_25b6;
      }
    }
    if (local_4 == 0xd) {
      *(int *)(param_1 + 0x16) = *(int *)(param_1 + 0x16) + 1;
LAB_14f8_25f5:
      *(undefined2 *)(param_1 + 0x138) = 0;
      return;
    }
  } while( true );
}


