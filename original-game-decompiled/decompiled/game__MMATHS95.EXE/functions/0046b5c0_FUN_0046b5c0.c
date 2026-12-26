
/* ==== FUN_0046b5c0 @ 0046b5c0 ==== 
 * signature: undefined __stdcall FUN_0046b5c0(ushort param_1, undefined4 param_2, undefined2 param_3, char * param_4)
 * body: 0046b5c0-0046b645
 */

void FUN_0046b5c0(ushort param_1,undefined4 param_2,undefined2 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 local_10;
  undefined2 local_c;
  char local_a [10];
  
  local_c = param_3;
  uVar4 = 0xffffffff;
  local_10 = param_2;
  do {
    pcVar6 = param_4;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_4 + 1;
    cVar1 = *param_4;
    param_4 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = local_a;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  iVar2 = FUN_00426fc0(DAT_00510898,&local_10);
  cVar1 = FUN_004299c0();
  if (cVar1 != '\0') {
    puVar3 = FUN_0040ff10(DAT_00510894,param_1,'\x01',(ushort *)0x0);
    if (puVar3 != (ushort *)0x0) {
      puVar3[0] = 4;
      puVar3[1] = 0;
      *(int *)(puVar3 + 2) = (int)(short)iVar2;
    }
  }
  return;
}


