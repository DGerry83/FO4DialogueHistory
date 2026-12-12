#pragma once

#include "NoteEntry.h"

#include <string_view>

namespace F4DH::Core
{
	struct NoteSourceTraits
	{
		bool teaches{ false };
		bool hasMagazineScript{ false };
		bool hasPerkMagKeyword{ false };
		bool textureOnly{ false };
	};

	class NoteClassifier
	{
	public:
		[[nodiscard]] static constexpr bool IsDocument(const NoteSourceTraits& a_traits) noexcept
		{
			return !a_traits.teaches && !a_traits.hasMagazineScript && !a_traits.hasPerkMagKeyword && !a_traits.textureOnly;
		}

		[[nodiscard]] static bool IsExcluded(const NoteIdentity& a_identity, std::string_view a_title) noexcept
		{
			return a_identity.pluginName == "SS2.esm" &&
				(a_title.starts_with("ASAM Screen") || a_title.starts_with("Vit-o-Matic Scan Results"));
		}
	};
}
