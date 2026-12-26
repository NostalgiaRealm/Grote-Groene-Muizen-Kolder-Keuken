
/* ==== SMACKBUFFERCLEAR @ 1000:25e0 ==== 
 * signature: int __stdcall16far SMACKBUFFERCLEAR(undefined1 param_1, undefined4 param_2)
 * body: 1000:25e0-1000:268f
 */

int __stdcall16far SMACKBUFFERCLEAR(undefined1 param_1,long param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  char *local_a;
  undefined4 *puVar7;
  
  pcVar2 = (char *)s__SmackClose_4_1018_1018;
  if (param_2 != 0) {
    local_a = (char *)0x0;
    uVar1 = *(uint *)((int)param_2 + 0x448);
    uVar5 = *(undefined2 *)((int)param_2 + 0x44a);
    if (0 < *(int *)((int)param_2 + 0x14)) {
      do {
        uVar3 = *(uint *)((int)param_2 + 0x10);
        puVar7 = (undefined4 *)(ulong)uVar1;
        for (uVar4 = CONCAT22(*(undefined2 *)((int)param_2 + 0x12),uVar3) >> 2; uVar4 != 0;
            uVar4 = uVar4 - 1) {
          *puVar7 = CONCAT22(CONCAT11(param_1,param_1),CONCAT11(param_1,param_1));
          puVar7 = puVar7 + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          puVar6 = (undefined4 *)puVar7;
          puVar7 = (undefined4 *)(ulong)((int)puVar6 + 1);
          *(undefined1 *)puVar6 = param_1;
        }
        uVar1 = FUN_1000_02b7();
        pcVar2 = local_a + 1;
        local_a = pcVar2;
      } while ((int)pcVar2 < *(int *)((int)param_2 + 0x14));
    }
  }
  return (int)pcVar2;
}


