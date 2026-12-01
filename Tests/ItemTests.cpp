#include <gtest/gtest.h>
#include "Item.h"

#include <cstdlib>
#include <memory>
#include <string>
#include <utility>

// WarFog tests

// Test 1: Verify that WarFog returns the correct item type.
TEST(ItemTest, WarFogType) {
    WarFog item({2, 3});
    EXPECT_EQ(item.getType(), ItemType::WAR_FOG);
}

// Test 2: Verify that WarFog returns the correct description.
TEST(ItemTest, WarFogDescription) {
    WarFog item({2, 3});
    EXPECT_EQ(item.getDescription(),
              "War Mist: A mystical fog that temporarily limits vision.");
}

// Test 3: Verify that WarFog stores the correct position and symbol.
TEST(ItemTest, WarFogPositionAndSymbol) {
    WarFog item({2, 3});
    EXPECT_EQ(item.getPosition(), std::make_pair(2, 3));
    EXPECT_EQ(item.getSymbol(), 'P');
}

// Sword tests

// Test 4: Verify that Sword returns the correct item type.
TEST(ItemTest, SwordType) {
    Sword item({4, 5});
    EXPECT_EQ(item.getType(), ItemType::SWORD);
}

// Test 5: Verify that Sword returns the correct description.
TEST(ItemTest, SwordDescription) {
    Sword item({4, 5});
    EXPECT_EQ(item.getDescription(),
              "Sword: A sharp blade that can slay the minotaur.");
}

// Test 6: Verify that Sword stores the correct position and symbol.
TEST(ItemTest, SwordPositionAndSymbol) {
    Sword item({4, 5});
    EXPECT_EQ(item.getPosition(), std::make_pair(4, 5));
    EXPECT_EQ(item.getSymbol(), 'P');
}

// Shield tests

// Test 7: Verify that Shield returns the correct item type.
TEST(ItemTest, ShieldType) {
    Shield item({6, 7});
    EXPECT_EQ(item.getType(), ItemType::SHIELD);
}

// Test 8: Verify that Shield returns the correct description.
TEST(ItemTest, ShieldDescription) {
    Shield item({6, 7});
    EXPECT_EQ(item.getDescription(),
              "Shield: A sturdy shield that provides protection from minotaur attacks.");
}

// Test 9: Verify that Shield stores the correct position and symbol.
TEST(ItemTest, ShieldPositionAndSymbol) {
    Shield item({6, 7});
    EXPECT_EQ(item.getPosition(), std::make_pair(6, 7));
    EXPECT_EQ(item.getSymbol(), 'P');
}

// Hammer tests

// Test 10: Verify that Hammer returns the correct item type.
TEST(ItemTest, HammerType) {
    Hammer item({8, 9});
    EXPECT_EQ(item.getType(), ItemType::HAMMER);
}

// Test 11: Verify that Hammer returns the correct description.
TEST(ItemTest, HammerDescription) {
    Hammer item({8, 9});
    EXPECT_EQ(item.getDescription(),
              "Hammer: A heavy hammer that can break through walls.");
}

// Test 12: Verify that Hammer stores the correct position and symbol.
TEST(ItemTest, HammerPositionAndSymbol) {
    Hammer item({8, 9});
    EXPECT_EQ(item.getPosition(), std::make_pair(8, 9));
    EXPECT_EQ(item.getSymbol(), 'P');
}

// Random item factory tests

// Test 13: Verify that a random item is successfully created
// with the correct position and symbol.
TEST(ItemTest, RandomItemIsCreated) {
    std::unique_ptr<Item> item(
        Item::createRandomItem({3, 4})
    );

    ASSERT_NE(item, nullptr);
    EXPECT_EQ(item->getPosition(), std::make_pair(3, 4));
    EXPECT_EQ(item->getSymbol(), 'P');
}

// Test 14: Verify that the random item factory creates only
// valid item types across 100 iterations.
TEST(ItemTest, RandomItemHasValidType) {
    for (int i = 0; i < 100; i++) {
        std::unique_ptr<Item> item(
            Item::createRandomItem({1, 2})
        );

        ASSERT_NE(item, nullptr);

        ItemType type = item->getType();

        EXPECT_TRUE(
            type == ItemType::WAR_FOG ||
            type == ItemType::SWORD ||
            type == ItemType::SHIELD ||
            type == ItemType::HAMMER
        );
    }
}