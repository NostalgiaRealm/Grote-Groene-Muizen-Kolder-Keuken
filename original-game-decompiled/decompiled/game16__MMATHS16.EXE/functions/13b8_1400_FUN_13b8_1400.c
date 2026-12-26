
/* ==== FUN_13b8_1400 @ 13b8:1400 ==== 
 * signature: undefined __stdcall16far FUN_13b8_1400(void)
 * body: 13b8:1400-13b8:148e;13b8:1490-13b8:14bc
 */

void __stdcall16far FUN_13b8_1400(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined2 unaff_SS;
  int local_e;
  int local_c;
  undefined2 local_4;
  
  local_4 = (undefined2)((ulong)*param_1 >> 0x10);
  puVar2 = (undefined1 *)(undefined1 *)*param_1;
  FUN_13d8_05e0(&local_e,unaff_SS,*(undefined4 *)(puVar2 + 2));
  *puVar2 = *(undefined1 *)(param_1 + 5);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)((int)*param_1 + 2);
  puVar2[1] = DAT_1610_2e24;
  puVar2[10] = 0xff;
  puVar2[0xb] = 0;
  *(int *)(puVar2 + 0xe) = DAT_1610_2a26 - local_c;
  *(int *)(puVar2 + 0xc) = DAT_1610_2a24 - local_e;
  cVar1 = FUN_1010_0518((undefined2 *)&DAT_1610_2a24,0x1610);
  if (cVar1 == '\0') {
    *(int *)(puVar2 + 0x12) = DAT_1610_2a2a - DAT_1610_2a26;
    *(int *)(puVar2 + 0x10) = DAT_1610_2a28 - DAT_1610_2a24;
  }
  else {
    *(undefined2 *)((int)*param_1 + 0x12) = 0x20;
    *(undefined2 *)((int)*param_1 + 0x10) = 0x20;
  }
  *(undefined2 **)(param_1 + 2) = (undefined2 *)&DAT_1610_2a24;
  *(undefined2 *)((int)param_1 + 10) = 0x1610;
  return;
}


