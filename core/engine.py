import asyncio
import time
import json

class CoreEngine:
    def __init__(self):
        self.state = {"active": True, "cycles": 0}

    async def cycle(self):
        while self.state["active"]:
            self.state["cycles"] += 1
            print(f"[CORE] ciclo={self.state['cycles']} ts={time.time()}")
            await asyncio.sleep(1)

    async def run(self):
        await self.cycle()

if __name__ == "__main__":
    engine = CoreEngine()
    asyncio.run(engine.run())
