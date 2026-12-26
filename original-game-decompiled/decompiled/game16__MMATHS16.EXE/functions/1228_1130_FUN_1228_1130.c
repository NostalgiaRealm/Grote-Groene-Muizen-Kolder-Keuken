
/* ==== FUN_1228_1130 @ 1228:1130 ==== 
 * signature: undefined __stdcall16far FUN_1228_1130(void)
 * body: 1228:1130-1228:1180;1228:1182-1228:11a0
 */

void __stdcall16far FUN_1228_1130(uint *param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (uint *)param_1;
  uVar1 = *param_1;
  if (puVar3[1] == 0) {
    if (uVar1 == 9) {
      FUN_14f8_1a8e(*(undefined4 *)(puVar3 + 2));
      goto LAB_1228_118c;
    }
    if (uVar1 < 10) {
      cVar2 = (char)uVar1;
      if (cVar2 == '\x01') {
        FUN_14f8_1aa0(*(undefined4 *)(puVar3 + 2));
        goto LAB_1228_118c;
      }
      if (cVar2 == '\x04') {
        FUN_1228_10f8(*(undefined4 *)(puVar3 + 2));
        goto LAB_1228_118c;
      }
      if (cVar2 == '\b') {
        FUN_14f8_2cc2();
        goto LAB_1228_118c;
      }
    }
  }
  FUN_14f8_2bfa();
LAB_1228_118c:
  FUN_1058_0a96(*(undefined4 *)param_1,*(undefined4 *)(puVar3 + 2));
  return;
}


