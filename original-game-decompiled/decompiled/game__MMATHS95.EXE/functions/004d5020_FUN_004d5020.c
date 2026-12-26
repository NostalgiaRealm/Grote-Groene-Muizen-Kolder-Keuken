
/* ==== FUN_004d5020 @ 004d5020 ==== 
 * signature: undefined __stdcall FUN_004d5020(int param_1)
 * body: 004d5020-004d5077
 */

void FUN_004d5020(int param_1)

{
  uint uVar1;
  short local_2;
  
LAB_004d502e:
  do {
    uVar1 = FUN_004d4f30(param_1,&local_2);
    if ((char)uVar1 == '\0') goto LAB_004d5067;
    if (DAT_00510ba4 == local_2) {
      uVar1 = FUN_004d4fa0(param_1,0xd);
      if ((char)uVar1 != '\0') {
        *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
        goto LAB_004d502e;
      }
    }
    if (local_2 == 0xd) {
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
LAB_004d5067:
      *(undefined2 *)(param_1 + 0x138) = 0;
      return;
    }
  } while( true );
}


