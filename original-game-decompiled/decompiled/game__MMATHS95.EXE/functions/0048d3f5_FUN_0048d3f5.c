
/* ==== FUN_0048d3f5 @ 0048d3f5 ==== 
 * signature: undefined __fastcall FUN_0048d3f5(undefined4 param_1, char * param_2)
 * body: 0048d3f5-0048d3f7
 */

void __fastcall FUN_0048d3f5(undefined4 param_1,char *param_2)

{
  code *pcVar1;
  byte bVar2;
  int in_EAX;
  uint *puVar3;
  char *unaff_ESI;
  
  puVar3 = (uint *)(in_EAX + -1);
  *unaff_ESI = *unaff_ESI + (char)param_2;
  bVar2 = (byte)param_1 & 0x1f;
  *puVar3 = *puVar3 >> bVar2 | *puVar3 << 0x20 - bVar2;
  puVar3 = (uint *)(in_EAX + -2);
  *param_2 = *param_2 + (char)((uint)param_1 >> 8);
  bVar2 = (byte)param_1 & 0x1f;
  *puVar3 = *puVar3 >> bVar2 | *puVar3 << 0x20 - bVar2;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


