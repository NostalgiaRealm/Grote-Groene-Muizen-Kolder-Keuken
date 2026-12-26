
/* ==== FUN_004cdce6 @ 004cdce6 ==== 
 * signature: undefined __fastcall FUN_004cdce6(int param_1, int * param_2)
 * body: 004cdce6-004cdce7
 */

void __fastcall FUN_004cdce6(int param_1,int *param_2)

{
  code *pcVar1;
  int in_EAX;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  
  *(char *)(param_1 + -0x4fffb325) = *(char *)(param_1 + -0x4fffb325) + (char)((uint)in_EAX >> 8);
  *(int *)(in_EAX * 2 + -0x3d) = (int)in_ST0;
  *(int *)(in_EAX * 2 + -0x5f) = (int)in_ST1;
  *(int *)(in_EAX * 2 + -0x50) = (int)in_ST2;
  *(int *)(in_EAX * 2 + -0x3d) = (int)in_ST3;
  *(int *)(in_EAX * 2 + -0x2e) = (int)in_ST4;
  *(int *)(in_EAX * 2) = (int)in_ST5;
  *param_2 = *param_2 + in_EAX;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


